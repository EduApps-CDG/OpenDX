# Only the CPU shader compiler is used. HLSL goes directly to DXBC.
set(OPENDX_SHADER_ARCHIVE "" CACHE FILEPATH "Optional position-independent libvkd3d-shader.a")
pkg_check_modules(VKD3D_SHADER QUIET IMPORTED_TARGET GLOBAL libvkd3d-shader>=1.11)

if(OPENDX_SHADER_ARCHIVE)
    # Distribution static archives are not necessarily position-independent.
    if(NOT VKD3D_SHADER_FOUND OR NOT EXISTS "${OPENDX_SHADER_ARCHIVE}")
        message(FATAL_ERROR "OPENDX_SHADER_ARCHIVE needs a PIC archive and matching libvkd3d-shader pkg-config headers.")
    endif()
    find_package(Threads REQUIRED)
    get_filename_component(shader_archive_name "${OPENDX_SHADER_ARCHIVE}" NAME)
    add_library(opendx_shader_archive STATIC IMPORTED GLOBAL)
    set_target_properties(opendx_shader_archive PROPERTIES
        IMPORTED_LOCATION "${OPENDX_SHADER_ARCHIVE}"
        INTERFACE_INCLUDE_DIRECTORIES "${VKD3D_SHADER_INCLUDE_DIRS}"
        INTERFACE_LINK_LIBRARIES "Threads::Threads;m"
        INTERFACE_LINK_OPTIONS "LINKER:--exclude-libs,${shader_archive_name}")
    add_library(OpenDX::CpuShader ALIAS opendx_shader_archive)
elseif(VKD3D_SHADER_FOUND)
    add_library(OpenDX::CpuShader ALIAS PkgConfig::VKD3D_SHADER)
endif()

if(TARGET OpenDX::CpuShader)
    add_library(d3dcompiler SHARED d3dcompiler.cpp generic/program.cpp generic/select.cpp)
    target_link_libraries(d3dcompiler PRIVATE opendx_sdk OpenDX::CpuShader)
    target_compile_definitions(d3dcompiler PRIVATE $<$<CONFIG:Debug>:DEBUG>)
    opendx_add_dri(d3dcompiler "${CMAKE_CURRENT_SOURCE_DIR}")
    install(TARGETS d3dcompiler DESTINATION usr/lib)
else()
    message(STATUS "libvkd3d-shader >= 1.11 unavailable. Skipping D3DCompiler and D3D12.")
endif()
