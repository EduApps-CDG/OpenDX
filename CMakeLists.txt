# SPDX-FileCopyrightText: 2023 <copyright holder> <email>
# SPDX-License-Identifier: Apache-2.0

# - Try to find 
# Once done this will define
#  _FOUND - System has 
#  _INCLUDE_DIRS - The  include directories
#  _LIBRARIES - The libraries needed to use 
#  _DEFINITIONS - Compiler switches required for using 
cmake_minimum_required(VERSION 3.25)
project(OpenDX VERSION 1.0.0)

if(WIN32)
    add_executable(sample WIN32 tests/basic_window.cpp)
    target_compile_features(sample PRIVATE cxx_std_17)
    target_link_libraries(sample PRIVATE d3d9 user32)
    return()
endif()

if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Debug CACHE STRING "Build type" FORCE)
endif()
set(PROJECT_SOURCE_DIR "${CMAKE_SOURCE_DIR}")
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/opendx/bin")
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/opendx/lib")
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
if(CMAKE_INSTALL_PREFIX_INITIALIZED_TO_DEFAULT)
    set(CMAKE_INSTALL_PREFIX "${CMAKE_BINARY_DIR}/opendx" CACHE PATH "OpenDX install prefix" FORCE)
endif()
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -fvisibility=default -Wno-undef -Wno-attributes")

#base include
configure_file(include/config.hpp.in generated/include/config.hpp)
include_directories("${CMAKE_CURRENT_BINARY_DIR}/generated/include" ./include)

#Defaults
set(CMAKE_C_STANDARD 23)
set(CMAKE_CXX_STANDARD 23)
cmake_minimum_required(VERSION 3.22)

#Dependency
find_package(PkgConfig REQUIRED)
pkg_check_modules(GTK4 REQUIRED gtk4)
pkg_check_modules(LIBDRM REQUIRED libdrm)
include_directories(${GTK4_INCLUDE_DIRS})
include_directories(${LIBDRM_INCLUDE_DIRS})

include(cmake/PublicHeaders.cmake)

install(FILES build/opendx/usr/share/icons/opendx.png DESTINATION usr/share/icons)

#libopendx.so:
set(OPENDX_CPP libs/opendx/opendx.cpp libs/opendx/winuser.cpp)
file(GLOB_RECURSE OPENDX_GTK_CPP libs/opendx/gtk/*.cpp)
list(APPEND OPENDX_CPP ${OPENDX_GTK_CPP})
add_library(opendx SHARED ${OPENDX_CPP})
target_link_libraries(opendx ${GTK4_LIBRARIES})
target_link_libraries(opendx ${LIBDRM_LIBRARIES})
target_link_libraries(opendx opendx_sdk)
install(TARGETS opendx DESTINATION usr/lib)

#libdsetup.so:
add_library(dsetup SHARED libs/dsetup/fun/DirectXSetupGetVersion.cpp)
target_link_libraries(dsetup opendx_sdk)
install(TARGETS dsetup DESTINATION usr/lib)


#libd3d9.so:
file(GLOB D3D9_SOURCES RELATIVE ${CMAKE_SOURCE_DIR} "libs/d3d9/*.cpp")
add_library(d3d9 SHARED ${D3D9_SOURCES})
target_link_libraries(d3d9 ${LIBDRM_LIBRARIES} opendx opendx_sdk)
target_include_directories(d3d9 PRIVATE ${GTK4_INCLUDE_DIRS})
install(TARGETS d3d9 DESTINATION usr/lib)

# if(CMAKE_BUILD_TYPE STREQUAL "Debug")
#     target_link_libraries(d3d9 d3d9_i915)
# endif()

#libd3d9_i915.so:
file(GLOB_RECURSE D3D9_I915_SOURCES RELATIVE ${CMAKE_SOURCE_DIR} "libs/d3d9/i915/*.cpp")
add_library(d3d9_i915 SHARED ${D3D9_I915_SOURCES})
target_link_libraries(d3d9_i915 ${LIBDRM_LIBRARIES})
target_link_libraries(d3d9_i915 d3d9)
target_link_libraries(d3d9_i915 opendx)
install(TARGETS d3d9_i915 DESTINATION usr/lib)

#libd3d9_xe.so:
include(CheckIncludeFileCXX)
set(CMAKE_REQUIRED_INCLUDES ${LIBDRM_INCLUDE_DIRS})
check_include_file_cxx(drm/xe_drm.h OPENDX_HAS_XE_DRM_HEADER)
check_include_file_cxx(xe_drm.h OPENDX_HAS_LIBDRM_XE_HEADER)
unset(CMAKE_REQUIRED_INCLUDES)
if(OPENDX_HAS_XE_DRM_HEADER OR OPENDX_HAS_LIBDRM_XE_HEADER)
    add_library(d3d9_xe SHARED libs/d3d9/xe/idirect3ddevice9.cpp libs/d3d9/xe/render.cpp)
    target_link_libraries(d3d9_xe PRIVATE ${LIBDRM_LIBRARIES} ${GTK4_LIBRARIES} d3d9 opendx_sdk)
    pkg_check_modules(X11_PRESENT QUIET IMPORTED_TARGET gtk4-x11 xcb xcb-present xcb-dri3)
    if(X11_PRESENT_FOUND)
        target_sources(d3d9_xe PRIVATE libs/d3d9/xe/present_x11.cpp)
        target_compile_definitions(d3d9_xe PRIVATE OPENDX_XE_X11_PRESENT)
        target_link_libraries(d3d9_xe PRIVATE PkgConfig::X11_PRESENT)
    endif()
    install(TARGETS d3d9_xe DESTINATION usr/lib)
else()
    message(STATUS "DRM Xe UAPI header unavailable. Skipping libd3d9_xe.so.")
endif()

#libd3d9_vmwgfx.so:
file(GLOB_RECURSE D3D9_VMWGFX_SOURCES RELATIVE ${CMAKE_SOURCE_DIR} "libs/d3d9/vmwgfx/*.cpp")
add_library(d3d9_vmwgfx SHARED ${D3D9_VMWGFX_SOURCES})
target_link_libraries(d3d9_vmwgfx ${LIBDRM_LIBRARIES})
target_link_libraries(d3d9_vmwgfx d3d9)
target_link_libraries(d3d9_vmwgfx opendx)
install(TARGETS d3d9_vmwgfx DESTINATION usr/lib)

#libd3d9_bochs.so:
file(GLOB_RECURSE D3D9_BOCHS_SOURCES RELATIVE ${CMAKE_SOURCE_DIR} "libs/d3d9/bochs/*.cpp")
add_library(d3d9_bochs SHARED ${D3D9_BOCHS_SOURCES})
target_link_libraries(d3d9_bochs ${LIBDRM_LIBRARIES})
target_link_libraries(d3d9_bochs d3d9)
target_link_libraries(d3d9_bochs opendx)
install(TARGETS d3d9_bochs DESTINATION usr/lib)

#dxdiag:
add_executable(dxdiag tools/dxdiag/main.cpp)
target_link_libraries(dxdiag ${GTK4_LIBRARIES})
target_link_libraries(dxdiag dsetup)
target_link_libraries(dxdiag d3d9 opendx)
install(TARGETS dxdiag DESTINATION usr/bin)
install(FILES build/opendx/usr/share/applications/dxdiag.desktop
        DESTINATION usr/share/applications)

include(tests/CMakeLists.txt)

#Package
set(CPACK_GENERATOR "STGZ;TGZ;TZ;DEB;RPM")
set(CPACK_PACKAGE_NAME "opendx")
set(CPACK_PACKAGE_VERSION "${PROJECT_VERSION}")
set(CPACK_PACKAGE_DESCRIPTION "Open Source reimplementation of DirectX for Linux")
set(CPACK_PACKAGE_CONTACT "Eduardo P. Gomez <eduardoprocopiogomez@gmail.com>")
set(CPACK_DEBIAN_PACKAGE_DEPENDS "libgtk-4-1, libdrm2")
if(X11_PRESENT_FOUND)
    string(APPEND CPACK_DEBIAN_PACKAGE_DEPENDS ", libxcb1, libxcb-dri3-0, libxcb-present0")
endif()

set(CPACK_DEBIAN_PACKAGE_MAINTAINER "${CPACK_PACKAGE_CONTACT}")
set(CPACK_DEBIAN_PACKAGE_SECTION "devel")
set(CPACK_DEBIAN_PACKAGE_PRIORITY "optional")
set(CPACK_DEBIAN_PACKAGE_CONTROL_EXTRA "${CMAKE_CURRENT_SOURCE_DIR}/build/postinst")
include(CPack)
