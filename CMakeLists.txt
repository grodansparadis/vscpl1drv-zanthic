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
    URL https://codeload.github.com/grodansparadis/vscp/tar.gz/27e09e6e035b9ce53a6b971add3b74be2fd30884
    URL_HASH SHA256=d53f8ea6efd65baa1cc446d0a3459d3ab12a23d6b3edeb5ece092a2c6b2cbe69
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
