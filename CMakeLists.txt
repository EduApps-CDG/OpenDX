# SPDX-FileCopyrightText: 2023 <copyright holder> <email>
# SPDX-License-Identifier: Apache-2.0

# - Try to find 
# Once done this will define
#  _FOUND - System has 
#  _INCLUDE_DIRS - The  include directories
#  _LIBRARIES - The libraries needed to use 
#  _DEFINITIONS - Compiler switches required for using 
cmake_minimum_required(VERSION 3.25)
project(OpenDX VERSION 1.0.0 LANGUAGES CXX)

if(UNIX AND NOT APPLE)
    add_compile_definitions("__packed=__attribute__((__packed__))")
endif()

if(WIN32)
    add_subdirectory(tests)
    return()
endif()
enable_language(C)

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
pkg_check_modules(GTK4 REQUIRED gtk4-wayland)
pkg_check_modules(LIBDRM REQUIRED libdrm)
include_directories(${GTK4_INCLUDE_DIRS})
include_directories(${LIBDRM_INCLUDE_DIRS})

include(cmake/PublicHeaders.cmake)
include(cmake/Dri.cmake)

install(FILES build/opendx/usr/share/icons/opendx.png DESTINATION usr/share/icons)

#libopendx.so:
set(OPENDX_CPP libs/opendx/opendx.cpp libs/opendx/winuser.cpp libs/opendx/gpu/fence.cpp)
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
add_library(d3d9 SHARED ${D3D9_SOURCES}
    libs/d3d9/native/raster_device.cpp libs/d3d9/native/software.cpp)
target_link_libraries(d3d9 ${LIBDRM_LIBRARIES} ${GTK4_LIBRARIES} opendx opendx_sdk)
target_include_directories(d3d9 PRIVATE ${GTK4_INCLUDE_DIRS})
opendx_add_dri(d3d9 "${CMAKE_CURRENT_SOURCE_DIR}/libs/d3d9")
install(TARGETS d3d9 DESTINATION usr/lib)

# Native Intel backends use the same Xe-LP packet encoder.
include(CheckIncludeFileCXX)
set(CMAKE_REQUIRED_INCLUDES ${LIBDRM_INCLUDE_DIRS})
check_include_file_cxx(drm/i915_drm.h OPENDX_HAS_I915_DRM_HEADER)
check_include_file_cxx(i915_drm.h OPENDX_HAS_LIBDRM_I915_HEADER)
unset(CMAKE_REQUIRED_INCLUDES)
if(OPENDX_HAS_I915_DRM_HEADER OR OPENDX_HAS_LIBDRM_I915_HEADER)
    add_library(d3d9_i915 SHARED libs/d3d9/i915/idirect3ddevice9.cpp
        libs/d3d9/i915/gen6_render.cpp libs/d3d9/intel/render.cpp)
    target_link_libraries(d3d9_i915 PRIVATE ${LIBDRM_LIBRARIES} ${GTK4_LIBRARIES} d3d9 opendx_sdk)
    install(TARGETS d3d9_i915 DESTINATION usr/lib)
else()
    message(STATUS "DRM i915 UAPI header unavailable. Skipping libd3d9_i915.so.")
endif()

#libd3d9_xe.so:
set(CMAKE_REQUIRED_INCLUDES ${LIBDRM_INCLUDE_DIRS})
check_include_file_cxx(drm/xe_drm.h OPENDX_HAS_XE_DRM_HEADER)
check_include_file_cxx(xe_drm.h OPENDX_HAS_LIBDRM_XE_HEADER)
unset(CMAKE_REQUIRED_INCLUDES)
if(OPENDX_HAS_XE_DRM_HEADER OR OPENDX_HAS_LIBDRM_XE_HEADER)
    target_sources(opendx PRIVATE libs/opendx/gpu/xe/surface.cpp)
    target_compile_definitions(opendx PRIVATE OPENDX_HAS_XE_ENCODER)
    add_library(d3d9_xe SHARED libs/d3d9/xe/idirect3ddevice9.cpp)
    target_link_libraries(d3d9_xe PRIVATE ${LIBDRM_LIBRARIES} ${GTK4_LIBRARIES} d3d9 opendx_sdk)
    install(TARGETS d3d9_xe DESTINATION usr/lib)
else()
    message(STATUS "DRM Xe UAPI header unavailable. Skipping libd3d9_xe.so.")
endif()

# The shared presentation layer also works when an Intel DRM encoder is unavailable.
target_sources(opendx PRIVATE libs/opendx/gpu/adapter.cpp libs/opendx/gpu/cpu/surface.cpp)
if(TARGET d3d9_i915)
    target_sources(opendx PRIVATE libs/opendx/gpu/i915/surface.cpp libs/d3d9/i915/gen6_render.cpp)
    target_compile_definitions(opendx PRIVATE OPENDX_HAS_I915_ENCODER)
endif()
if(TARGET d3d9_i915 OR TARGET d3d9_xe)
    target_sources(opendx PRIVATE libs/d3d9/intel/render.cpp)
endif()
set_source_files_properties(libs/opendx/gpu/xe/surface.cpp libs/opendx/gpu/i915/surface.cpp
    PROPERTIES COMPILE_DEFINITIONS "$<$<CONFIG:Debug>:DEBUG>")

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

# Build the native compute rasterizer modules against the runtime's device contract.
function(opendx_add_raster_backend driver)
    add_library(d3d9_${driver} SHARED libs/d3d9/${driver}/device.cpp)
    target_link_libraries(d3d9_${driver} PRIVATE ${LIBDRM_LIBRARIES} ${GTK4_LIBRARIES} d3d9 opendx_sdk)
    install(TARGETS d3d9_${driver} DESTINATION usr/lib)
endfunction()

pkg_check_modules(AMDGPU IMPORTED_TARGET libdrm_amdgpu)
if(AMDGPU_FOUND)
    target_sources(opendx PRIVATE libs/opendx/gpu/amdgpu/queue.cpp libs/opendx/gpu/amdgpu/surface.cpp)
    target_link_libraries(opendx PkgConfig::AMDGPU)
    target_compile_definitions(opendx PRIVATE OPENDX_HAS_AMDGPU)
    opendx_add_raster_backend(amdgpu)
    target_link_libraries(d3d9_amdgpu PRIVATE PkgConfig::AMDGPU)
endif()

# Test the modern Nouveau UAPI rather than accepting the legacy libdrm header.
include(CheckCXXSourceCompiles)
check_cxx_source_compiles(
    "#include <drm/nouveau_drm.h>
    int main() { drm_nouveau_exec exec{}; return exec.push_count + DRM_NOUVEAU_VM_BIND; }"
    OPENDX_HAS_NOUVEAU_VM_BIND)
if(OPENDX_HAS_NOUVEAU_VM_BIND)
    opendx_add_raster_backend(nouveau)
endif()

add_library(opendx_sm5 STATIC libs/opendx/gpu/sm5.cpp)
set_target_properties(opendx_sm5 PROPERTIES POSITION_INDEPENDENT_CODE ON)
add_subdirectory(libs/d3d11)
option(OPENDX_BUILD_D3DCOMPILER "Build the optional HLSL/D3DCompiler integration" ON)
if(OPENDX_BUILD_D3DCOMPILER)
    add_subdirectory(libs/d3dcompiler)
endif()
add_subdirectory(libs/dxgi)
add_subdirectory(libs/d3d12)
include(CTest)
add_subdirectory(tests)

#Package
set(CPACK_GENERATOR "STGZ;TGZ;TZ;DEB;RPM")
# Install destinations already include the usr component.
set(CPACK_PACKAGING_INSTALL_PREFIX "/")
set(CPACK_PACKAGE_NAME "opendx")
set(CPACK_PACKAGE_VERSION "${PROJECT_VERSION}")
set(CPACK_PACKAGE_DESCRIPTION "Open Source reimplementation of DirectX for Linux")
set(CPACK_PACKAGE_CONTACT "Eduardo P. Gomez <eduardoprocopiogomez@gmail.com>")
set(CPACK_DEBIAN_PACKAGE_DEPENDS "libgtk-4-1, libdrm2")
# Only packages that include the AMD module need its separate runtime library.
if(TARGET d3d9_amdgpu)
    string(APPEND CPACK_DEBIAN_PACKAGE_DEPENDS ", libdrm-amdgpu1")
endif()

if(TARGET d3dcompiler AND NOT OPENDX_SHADER_ARCHIVE)
    string(APPEND CPACK_DEBIAN_PACKAGE_DEPENDS ", libvkd3d-shader1 (>= 1.11)")
endif()

set(CPACK_DEBIAN_PACKAGE_MAINTAINER "${CPACK_PACKAGE_CONTACT}")
set(CPACK_DEBIAN_PACKAGE_SECTION "devel")
set(CPACK_DEBIAN_PACKAGE_PRIORITY "optional")
set(CPACK_DEBIAN_PACKAGE_CONTROL_EXTRA "${CMAKE_CURRENT_SOURCE_DIR}/build/postinst")
include(CPack)

# Build the Wine helpers only when explicitly requested.
option(OPENDX_BUILD_WINE "Build the isolated OpenDX Wine bundle" OFF)
if(OPENDX_BUILD_WINE)
    add_subdirectory(libs/wine)
endif()
