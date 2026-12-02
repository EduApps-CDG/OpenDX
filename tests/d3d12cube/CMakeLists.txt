set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS cube.hlsl)
file(READ "${CMAKE_CURRENT_SOURCE_DIR}/cube.hlsl" cube_hlsl)
configure_file(cube_shader_source.hpp.in cube_shader_source.hpp @ONLY)

# Build the same application against the platform's Direct3D modules.
if(TARGET d3d12)
    get_target_property(native_d3d12 d3d12 OPENDX_NATIVE_D3D12)
endif()
if(WIN32 OR native_d3d12)
    find_package(Python3 REQUIRED COMPONENTS Interpreter)
    set(logo_png "${PROJECT_SOURCE_DIR}/img/logo.png")
    set(logo_header "${CMAKE_CURRENT_BINARY_DIR}/logo_texture.hpp")
    add_custom_command(
        OUTPUT "${logo_header}"
        COMMAND "${Python3_EXECUTABLE}"
            "${CMAKE_CURRENT_SOURCE_DIR}/../d3d9cube/generate_logo_texture.py"
            "${logo_png}" "${logo_header}"
        DEPENDS "${logo_png}" "${CMAKE_CURRENT_SOURCE_DIR}/../d3d9cube/generate_logo_texture.py"
        VERBATIM
    )
    if(WIN32)
        add_executable(d3d12cube WIN32 d3d12cube.cpp platform_windows.cpp "${logo_header}")
        set_target_properties(d3d12cube PROPERTIES RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}")
        target_link_libraries(d3d12cube PRIVATE d3d12 dxgi d3dcompiler_47 user32)
    else()
        add_executable(d3d12cube d3d12cube.cpp platform_linux.cpp "${logo_header}")
        target_link_libraries(d3d12cube PRIVATE d3d12 dxgi d3dcompiler opendx opendx_sdk)
        install(TARGETS d3d12cube DESTINATION usr/bin)
    endif()
    target_include_directories(d3d12cube PRIVATE "${CMAKE_CURRENT_BINARY_DIR}")
    target_compile_definitions(d3d12cube PRIVATE NOMINMAX $<$<CONFIG:Debug>:DEBUG>)
    target_compile_features(d3d12cube PRIVATE cxx_std_17)
endif()

if(NOT WIN32 AND TARGET d3d12 AND TARGET dxgi)
    # Verify native entry points without building a partial graphics executable.
    add_executable(d3d12cube-native-contract-test EXCLUDE_FROM_ALL native_contract_test.cpp)
    set_target_properties(d3d12cube-native-contract-test PROPERTIES
        RUNTIME_OUTPUT_DIRECTORY "${CMAKE_CURRENT_BINARY_DIR}")
    target_include_directories(d3d12cube-native-contract-test PRIVATE "${CMAKE_CURRENT_BINARY_DIR}")
    target_compile_definitions(d3d12cube-native-contract-test PRIVATE $<$<CONFIG:Debug>:DEBUG>)
    target_link_libraries(d3d12cube-native-contract-test PRIVATE d3d12 d3dcompiler dxgi opendx opendx_sdk)
endif()
