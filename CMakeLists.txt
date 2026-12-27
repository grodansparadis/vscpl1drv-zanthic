cmake_minimum_required(VERSION 3.20)

project(vscpl1drv_zanthic LANGUAGES C CXX)

if(NOT WIN32)
    message(FATAL_ERROR "The Zanthic driver can only be built on Windows.")
endif()

include(FetchContent)

if(POLICY CMP0169)
    cmake_policy(SET CMP0169 OLD)
endif()
if(POLICY CMP0135)
    cmake_policy(SET CMP0135 NEW)
endif()

FetchContent_Declare(
    vscp
    URL https://codeload.github.com/grodansparadis/vscp/tar.gz/b77097bc44cb4b210497d453f82ad177edae2f62
    URL_HASH SHA256=c01641ab0b1507a8631e4251d1d88369169508de71dc08311d5e6dd86d3d7b02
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
