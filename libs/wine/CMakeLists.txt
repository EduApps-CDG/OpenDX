# The PE front ends use only the installed Wine import libraries and Clang/LLD.
if(NOT CMAKE_SYSTEM_PROCESSOR MATCHES "^(x86_64|amd64|AMD64)$")
    message(FATAL_ERROR "The OpenDX Wine bundle requires an x86-64 Linux host.")
endif()

find_program(ODX_WINE_EXECUTABLE NAMES wine REQUIRED)
find_program(ODX_WINE_CLANG NAMES clang REQUIRED)
find_program(ODX_WINE_LLD NAMES lld-link REQUIRED)
get_filename_component(wine_binary "${ODX_WINE_EXECUTABLE}" REALPATH)
get_filename_component(wine_root "${wine_binary}/../.." ABSOLUTE)
find_program(ODX_WINE_BUILD NAMES winebuild HINTS "${wine_root}/bin" REQUIRED)
set(ODX_WINE_LIBDIR "${wine_root}/lib/wine" CACHE PATH "Wine directory containing PE import libraries")

set(bundle "${CMAKE_BINARY_DIR}/wine")
set(sources "${CMAKE_CURRENT_SOURCE_DIR}")
add_library(opendx_wine_unix SHARED unix.cpp ../dsetup/fun/DirectXSetupGetVersion.cpp)
target_compile_definitions(opendx_wine_unix PRIVATE OPENDX_WINE)
target_link_libraries(opendx_wine_unix PRIVATE opendx_sdk)
set_target_properties(opendx_wine_unix PROPERTIES
    CXX_VISIBILITY_PRESET hidden PREFIX "" OUTPUT_NAME opendx-unix
    LIBRARY_OUTPUT_DIRECTORY "${bundle}/x86_64-unix")

# Bundle the same standalone shader implementation when the native build has it.
if(TARGET d3dcompiler)
    opendx_collect_dri_native(d3dcompiler_native "${PROJECT_SOURCE_DIR}/libs/d3dcompiler")
    opendx_collect_dri_native(d3d12_native "${PROJECT_SOURCE_DIR}/libs/d3d12")
    opendx_collect_dri_native(dxgi_native "${PROJECT_SOURCE_DIR}/libs/dxgi")
    target_sources(opendx_wine_unix PRIVATE compiler_unix.cpp graphics_unix.cpp
        ../opendx/gpu/sm5.cpp ../d3dcompiler/generic/select.cpp
        ${d3dcompiler_native} ${d3d12_native} ${dxgi_native})
    target_compile_definitions(opendx_wine_unix PRIVATE OPENDX_WINE_SHADER)
    target_link_libraries(opendx_wine_unix PRIVATE OpenDX::CpuShader)
endif()

# OpenDX's PE vtables must use the Windows-facing definitions, not the native SDK.
find_package(Python3 REQUIRED COMPONENTS Interpreter)
find_path(ODX_WINE_MINGW_INCLUDE NAMES d3d9.h
    PATHS /usr/x86_64-w64-mingw32/include /usr/share/mingw-w64/include REQUIRED)
if(NOT TARGET d3d9_xe)
    message(FATAL_ERROR "The OpenDX Wine D3D9 bundle requires Xe DRM headers.")
endif()

# Compile the existing runtime separately so the GTK host build keeps its own code paths.
get_target_property(runtime_sources opendx SOURCES)
get_target_property(runtime_definitions opendx COMPILE_DEFINITIONS)
set(runtime_absolute)
foreach(source IN LISTS runtime_sources)
    get_filename_component(absolute "${source}" ABSOLUTE BASE_DIR "${PROJECT_SOURCE_DIR}")
    list(APPEND runtime_absolute "${absolute}")
endforeach()
add_library(opendx_wine_runtime STATIC ${runtime_absolute})
set_target_properties(opendx_wine_runtime PROPERTIES POSITION_INDEPENDENT_CODE ON)
target_compile_definitions(opendx_wine_runtime PRIVATE OPENDX_WINE ${runtime_definitions})
target_link_libraries(opendx_wine_runtime PRIVATE opendx_sdk ${GTK4_LIBRARIES} ${LIBDRM_LIBRARIES})
if(AMDGPU_FOUND)
    target_link_libraries(opendx_wine_runtime PRIVATE PkgConfig::AMDGPU)
endif()
target_link_libraries(opendx_wine_unix PRIVATE opendx_wine_runtime)
target_compile_definitions(opendx_wine_unix PRIVATE OPENDX_WINE_D3D9)
opendx_collect_dri_native(d3d9_native "${PROJECT_SOURCE_DIR}/libs/d3d9")
target_sources(opendx_wine_unix PRIVATE d3d9_unix.cpp
    ${d3d9_native}
    ../d3d9/xe/idirect3ddevice9.cpp)
if(TARGET d3d9_i915)
    target_compile_definitions(opendx_wine_unix PRIVATE OPENDX_WINE_I915)
    target_sources(opendx_wine_unix PRIVATE ../d3d9/i915/idirect3ddevice9.cpp)
endif()

set(d3d9_slots "${CMAKE_CURRENT_BINARY_DIR}/d3d9_slots.inc")
add_custom_command(OUTPUT "${d3d9_slots}"
    COMMAND "${Python3_EXECUTABLE}" "${sources}/d3d9_slots.py"
        "${ODX_WINE_MINGW_INCLUDE}/d3d9.h" "${sources}/d3d9_pe.c" "${d3d9_slots}"
    DEPENDS d3d9_slots.py d3d9_pe.c "${ODX_WINE_MINGW_INCLUDE}/d3d9.h" VERBATIM)

if(TARGET d3dcompiler)
    set(graphics_slots "${CMAKE_CURRENT_BINARY_DIR}/graphics_slots.inc")
    add_custom_command(OUTPUT "${graphics_slots}"
        COMMAND "${Python3_EXECUTABLE}" "${sources}/graphics_slots.py"
            "${ODX_WINE_MINGW_INCLUDE}" "${sources}/graphics_pe.c" "${graphics_slots}"
        DEPENDS graphics_slots.py graphics_pe.c
            "${ODX_WINE_MINGW_INCLUDE}/d3d12.h" "${ODX_WINE_MINGW_INCLUDE}/dxgi.h"
            "${ODX_WINE_MINGW_INCLUDE}/dxgi1_4.h" "${ODX_WINE_MINGW_INCLUDE}/dxgi1_5.h" VERBATIM)
endif()

# The installed Winex11 driver can display OpenDX buffers via DRI3 and X Present.
pkg_check_modules(ODX_WINE_XCB QUIET IMPORTED_TARGET xcb xcb-dri3 xcb-present>=1.17 xcb-shape)
if(ODX_WINE_XCB_FOUND)
    find_package(Threads REQUIRED)
    target_sources(opendx_wine_unix PRIVATE x11_present.cpp)
    target_compile_definitions(opendx_wine_runtime PRIVATE OPENDX_WINE_X11)
    target_compile_definitions(opendx_wine_unix PRIVATE OPENDX_WINE_X11)
    target_link_libraries(opendx_wine_runtime PRIVATE PkgConfig::ODX_WINE_XCB)
    target_link_libraries(opendx_wine_unix PRIVATE PkgConfig::ODX_WINE_XCB Threads::Threads)
endif()

set(pe_outputs)
foreach(arch IN ITEMS x86_64 i386)
    set(imports "${ODX_WINE_LIBDIR}/${arch}-windows")
    foreach(lib IN ITEMS kernel32 ntdll)
        if(NOT EXISTS "${imports}/lib${lib}.a")
            message(FATAL_ERROR "Missing ${imports}/lib${lib}.a (install Wine development files for both architectures).")
        endif()
    endforeach()

    set(dest "${bundle}/${arch}-windows")
    set(bridge "${dest}/opendx-unix.dll")
    set(bridge_import "${dest}/opendx-unix.lib")
    set(pe_compile "${ODX_WINE_CLANG}" "--target=${arch}-pc-windows-msvc" -DOPENDX_WINE
        -std=c17 -ffreestanding -fno-stack-protector -Wall -Wextra -Werror -O2)
    set(pe_link "${ODX_WINE_LLD}" -dll -noentry -safeseh:no)
    add_custom_command(OUTPUT "${bridge}" "${bridge_import}"
        COMMAND "${CMAKE_COMMAND}" -E make_directory "${dest}"
        COMMAND ${pe_compile} -c "${sources}/bridge_pe.c" -o "${dest}/bridge.obj"
        COMMAND ${pe_link} "-out:${bridge}" "-implib:${bridge_import}" -export:OpenDXUnixCall
            "${dest}/bridge.obj" "${imports}/libntdll.a" "${imports}/libkernel32.a"
        COMMAND "${ODX_WINE_BUILD}" --builtin "${bridge}"
        DEPENDS bridge_pe.c protocol.h pe.h VERBATIM)

    set(setup "${dest}/dsetup.dll")
    add_custom_command(OUTPUT "${setup}"
        COMMAND ${pe_compile} -c "${sources}/dsetup_pe.c" -o "${dest}/dsetup.obj"
        COMMAND ${pe_link} "-out:${setup}" -export:DirectXSetupGetVersion
            "${dest}/dsetup.obj" "${bridge_import}"
        DEPENDS dsetup_pe.c protocol.h pe.h "${bridge_import}" VERBATIM)
    list(APPEND pe_outputs "${bridge}" "${setup}")
    set(d3d9 "${dest}/d3d9.dll")
    add_custom_command(OUTPUT "${d3d9}"
        COMMAND "${ODX_WINE_CLANG}" "--target=${arch}-w64-windows-gnu"
            -DOPENDX_WINE -DOPENDX_WINE_D3D9 -std=c17 -ffreestanding -fno-stack-protector
            -mno-stack-arg-probe -Wall -Wextra -Werror -O2
            -isystem "${ODX_WINE_MINGW_INCLUDE}" -I "${CMAKE_CURRENT_BINARY_DIR}"
            -c "${sources}/d3d9_pe.c" -o "${dest}/d3d9.obj"
        COMMAND ${pe_link} "-out:${d3d9}" -export:Direct3DCreate9
            "${dest}/d3d9.obj" "${bridge_import}" "${imports}/libkernel32.a"
            "${imports}/libuser32.a" "${imports}/libgdi32.a" "${imports}/libmsvcrt.a"
        DEPENDS d3d9_pe.c gdi_pe.h protocol.h ../d3d9/native/render_caps.h
                ../d3d9/native/device_type.h ../d3d9/native/device_format.h ../d3d9/native/viewport.h
                ../d3d9/native/texture_description.h
                "${d3d9_slots}" "${bridge_import}" VERBATIM)
    list(APPEND pe_outputs "${d3d9}")

    if(TARGET d3dcompiler)
        set(compiler "${dest}/d3dcompiler_47.dll")
        add_custom_command(OUTPUT "${compiler}"
            COMMAND ${pe_compile} -DOPENDX_WINE_SHADER -c "${sources}/compiler_pe.c" -o "${dest}/compiler.obj"
            COMMAND ${pe_compile} -DOPENDX_WINE_SHADER -c "${sources}/blob_pe.c" -o "${dest}/blob.obj"
            COMMAND ${pe_link} "-out:${compiler}" -export:D3DCompile -export:D3DCreateBlob
                "${dest}/compiler.obj" "${dest}/blob.obj" "${bridge_import}"
                "${imports}/libkernel32.a" "${imports}/libmsvcrt.a"
            DEPENDS compiler_pe.c blob_pe.c blob_pe.h protocol.h pe.h "${bridge_import}" VERBATIM)
        set(dxgi "${dest}/dxgi.dll")
        set(d3d12 "${dest}/d3d12.dll")
        add_custom_command(OUTPUT "${dxgi}" "${d3d12}"
            COMMAND "${ODX_WINE_CLANG}" "--target=${arch}-w64-windows-gnu"
                -DOPENDX_WINE -DOPENDX_WINE_SHADER -std=c17 -ffreestanding -fno-stack-protector
                -mno-stack-arg-probe -Wall -Wextra -Werror -O2
                -isystem "${ODX_WINE_MINGW_INCLUDE}" -I "${CMAKE_CURRENT_BINARY_DIR}"
                -c "${sources}/graphics_pe.c" -o "${dest}/graphics.obj"
            COMMAND ${pe_compile} -DOPENDX_WINE_SHADER -mno-stack-arg-probe
                -c "${sources}/root_signature_pe.c" -o "${dest}/root_signature.obj"
            COMMAND ${pe_link} "-out:${dxgi}" -export:CreateDXGIFactory1
                "${dest}/graphics.obj" "${bridge_import}" "${imports}/libkernel32.a"
                "${imports}/libuser32.a" "${imports}/libgdi32.a" "${imports}/libmsvcrt.a"
            COMMAND ${pe_link} "-out:${d3d12}" -export:D3D12CreateDevice -export:D3D12SerializeRootSignature
                "${dest}/graphics.obj" "${dest}/root_signature.obj" "${dest}/blob.obj"
                "${bridge_import}" "${imports}/libkernel32.a" "${imports}/libuser32.a"
                "${imports}/libgdi32.a" "${imports}/libmsvcrt.a"
            DEPENDS graphics_pe.c gdi_pe.h root_signature_pe.c "${graphics_slots}" graphics_protocol.h protocol.h
                blob_pe.h "${compiler}" "${bridge_import}" VERBATIM)
        list(APPEND pe_outputs "${dxgi}" "${d3d12}")
        list(APPEND pe_outputs "${compiler}")
    endif()
endforeach()

set(wine_modules "opendx-unix.dll\ndsetup.dll\nd3d9.dll\n")
if(TARGET d3dcompiler)
    string(APPEND wine_modules "d3dcompiler_47.dll\ndxgi.dll\nd3d12.dll\n")
endif()
file(GENERATE OUTPUT "${bundle}/modules.list" CONTENT "${wine_modules}")

add_custom_target(opendx_wine ALL DEPENDS opendx_wine_unix ${pe_outputs})

# The release ZIP can place a private shader library beside the Unix companion.
set_target_properties(opendx_wine_unix PROPERTIES INSTALL_RPATH "$ORIGIN")
install(TARGETS opendx_wine_unix LIBRARY DESTINATION wine/x86_64-unix
    COMPONENT wine_bundle EXCLUDE_FROM_ALL)
