add_executable(d3d11-contract-test contract_test.cpp)
target_link_libraries(d3d11-contract-test PRIVATE d3d11 opendx dxgi opendx_sm5 opendx_sdk)
add_test(NAME d3d11-contract COMMAND ${PROJECT_SOURCE_DIR}/simulate.sh amdgpu -- $<TARGET_FILE:d3d11-contract-test>)
find_package(Python3 REQUIRED COMPONENTS Interpreter)
set(logo_header "${CMAKE_CURRENT_BINARY_DIR}/logo_texture.hpp")
add_custom_command(OUTPUT "${logo_header}"
    COMMAND "${Python3_EXECUTABLE}" "${PROJECT_SOURCE_DIR}/tests/d3d9cube/generate_logo_texture.py"
            "${PROJECT_SOURCE_DIR}/img/logo.png" "${logo_header}"
    DEPENDS "${PROJECT_SOURCE_DIR}/img/logo.png" "${PROJECT_SOURCE_DIR}/tests/d3d9cube/generate_logo_texture.py"
    VERBATIM)
add_executable(d3d11cube demo.cpp "${logo_header}")
target_include_directories(d3d11cube PRIVATE "${CMAKE_CURRENT_BINARY_DIR}")
target_link_libraries(d3d11cube PRIVATE d3d11 opendx dxgi opendx_sdk)
install(TARGETS d3d11cube DESTINATION usr/bin)
add_test(NAME simulate-launcher COMMAND "${Python3_EXECUTABLE}" "${CMAKE_CURRENT_SOURCE_DIR}/test_simulate.py")
# Link the existing generated object library so internal routes remain private to the DLL.
add_executable(d3d11-dri-routes-test dri_routes_test.cpp)
target_link_libraries(d3d11-dri-routes-test PRIVATE d3d11_dri d3d11 opendx_sdk)
add_test(NAME d3d11-dri-routes COMMAND d3d11-dri-routes-test)
add_test(NAME d3d11-dri-surface COMMAND "${Python3_EXECUTABLE}" "${CMAKE_CURRENT_SOURCE_DIR}/test_dri_surface.py")
