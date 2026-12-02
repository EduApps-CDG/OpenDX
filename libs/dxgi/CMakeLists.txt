# DXGI owns adapter enumeration independently of each Direct3D API.
add_library(dxgi SHARED adapter.cpp swapchain.cpp)
target_link_libraries(dxgi PRIVATE opendx opendx_sdk ${LIBDRM_LIBRARIES})
install(TARGETS dxgi DESTINATION usr/lib)
