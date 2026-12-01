cmake_minimum_required(VERSION 3.20)

project(vscpl1drv_zanthic LANGUAGES C CXX)

if(NOT WIN32)
    message(FATAL_ERROR "The Zanthic driver can only be built on Windows.")
endif()

include(FetchContent)

if(POLICY CMP0169)
    cmake_policy(SET CMP0169 OLD)
endif()

FetchContent_Declare(
    vscp
    GIT_REPOSITORY https://github.com/grodansparadis/vscp.git
    GIT_TAG master
    GIT_SHALLOW TRUE
)
FetchContent_GetProperties(vscp)
if(NOT vscp_POPULATED)
    FetchContent_Populate(vscp)
endif()

add_library(vscpl1_zanthicdrv SHARED
    common/dlldrvobj.cpp
    common/zanthicobj.cpp
    windows/zanthicdrv.cpp
    "${vscp_SOURCE_DIR}/src/common/dllist.c"
    windows/zanthicdrv.def
)

target_compile_definitions(vscpl1_zanthicdrv PRIVATE WIN32)

target_include_directories(vscpl1_zanthicdrv PRIVATE
    "${vscp_SOURCE_DIR}/src/common"
    "${vscp_SOURCE_DIR}/src/vscp/common"
)

set_target_properties(vscpl1_zanthicdrv PROPERTIES
    C_STANDARD 99
    C_STANDARD_REQUIRED YES
    CXX_STANDARD 11
    CXX_STANDARD_REQUIRED YES
    OUTPUT_NAME vscpl1_zanthicdrv
)
