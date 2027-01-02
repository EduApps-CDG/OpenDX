# Stage the public contracts and compatibility headers used by both the build and the SDK.
set(OPENDX_SDK_DIR "${CMAKE_CURRENT_BINARY_DIR}/opendx/prod_include")
set(OPENDX_SDK_SOURCES
    include/compat/basetsd.h
    include/compat/objbase.h
    include/compat/unknwn.h
    include/compat/windef.h
    include/compat/windows.h
    include/compat/winerror.h
    include/compat/winnt.h
    libs/d3d9/api/d3d9.h
    libs/d3d11/api/d3d11.h
    libs/d3d12/api/d3d12.h
    libs/d3dcompiler/api/d3dcommon.h
    libs/d3dcompiler/api/d3dcompiler.h
    libs/dsetup/api/dsetup.h
    libs/dxgi/api/dxgi.h
    libs/dxgi/api/dxgi1_4.h
    libs/dxgi/api/dxgi1_5.h
    libs/opendx/api/opendx.h
    libs/opendx/api/winbase.h
    libs/opendx/api/winuser.h
)

set(OPENDX_SDK_HEADERS)
foreach(header IN LISTS OPENDX_SDK_SOURCES)
    get_filename_component(name "${header}" NAME)
    set(source "${CMAKE_CURRENT_SOURCE_DIR}/${header}")
    set(output "${OPENDX_SDK_DIR}/${name}")
    add_custom_command(
        OUTPUT "${output}"
        COMMAND "${CMAKE_COMMAND}" -E make_directory "${OPENDX_SDK_DIR}"
        COMMAND "${CMAKE_COMMAND}" -E copy "${source}" "${output}"
        DEPENDS "${source}"
        COMMENT "Staging SDK header ${name}"
        VERBATIM
    )
    list(APPEND OPENDX_SDK_HEADERS "${output}")
endforeach()

add_custom_target(opendx_sdk_headers DEPENDS ${OPENDX_SDK_HEADERS})
add_library(opendx_sdk INTERFACE)
add_dependencies(opendx_sdk opendx_sdk_headers)
target_include_directories(opendx_sdk INTERFACE "${OPENDX_SDK_DIR}")

install(FILES ${OPENDX_SDK_HEADERS} DESTINATION usr/include)
