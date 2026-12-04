# Compiles private DRI operations into a native DLL without exporting their C++ symbols.
function(opendx_add_dri target directory)
    file(GLOB_RECURSE sources CONFIGURE_DEPENDS "${directory}/dri/*.cpp")

    # Some OpenDX libraries have no generated DRI surface.
    if(NOT sources)
        return()
    endif()

    # Batch the small per-operation units separately from the library's native sources.
    add_library(${target}_dri OBJECT ${sources})
    target_link_libraries(${target}_dri PRIVATE opendx_sdk)
    target_compile_options(${target}_dri PRIVATE -fvisibility=hidden)
    set_target_properties(${target}_dri PROPERTIES
        POSITION_INDEPENDENT_CODE ON UNITY_BUILD ON UNITY_BUILD_BATCH_SIZE 48)
    target_sources(${target} PRIVATE $<TARGET_OBJECTS:${target}_dri>)
    target_compile_definitions(${target} PRIVATE OPENDX_NATIVE_DRI)
endfunction()
