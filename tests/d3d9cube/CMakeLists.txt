find_package(Python3 REQUIRED COMPONENTS Interpreter)
set(logo_png "${PROJECT_SOURCE_DIR}/img/logo.png")
set(logo_header "${CMAKE_CURRENT_BINARY_DIR}/logo_texture.hpp")
add_custom_command(
    OUTPUT "${logo_header}"
    COMMAND "${Python3_EXECUTABLE}" "${CMAKE_CURRENT_SOURCE_DIR}/generate_logo_texture.py"
        "${logo_png}" "${logo_header}"
    DEPENDS "${logo_png}" "${CMAKE_CURRENT_SOURCE_DIR}/generate_logo_texture.py"
    VERBATIM
)

if(WIN32)
    add_executable(d3d9cube WIN32 d3d9cube.cpp platform_windows.cpp "${logo_header}")
    set_target_properties(d3d9cube PROPERTIES RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}")
    target_compile_features(d3d9cube PRIVATE cxx_std_17)
    target_link_libraries(d3d9cube PRIVATE d3d9 user32)
else()
    add_executable(d3d9cube d3d9cube.cpp platform_linux.cpp "${logo_header}")
    target_link_libraries(d3d9cube PRIVATE opendx d3d9)
    foreach(backend IN ITEMS xe i915 amdgpu nouveau)
        if(TARGET d3d9_${backend})
            add_dependencies(d3d9cube d3d9_${backend})
        endif()
    endforeach()
    # Compile the shared shader as a reference test without selecting a GPU backend.
    add_executable(d3d9cube-native-raster-test EXCLUDE_FROM_ALL native_raster_test.cpp)
    set_target_properties(d3d9cube-native-raster-test PROPERTIES
        RUNTIME_OUTPUT_DIRECTORY "${CMAKE_CURRENT_BINARY_DIR}")
    install(TARGETS d3d9cube DESTINATION usr/bin)
endif()
target_compile_definitions(d3d9cube PRIVATE NOMINMAX)
target_include_directories(d3d9cube PRIVATE "${CMAKE_CURRENT_BINARY_DIR}")
