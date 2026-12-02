#include "surface.hpp"
#define OPENDX_XE_D3D12
#include "../../../d3d9/xe/transport.hpp"
#include "../intel/surface.hpp"
#undef OPENDX_XE_D3D12

namespace odx::gpu {

/** Reports the available render engine and identified IP. */
bool probeXe(int fd, unsigned& graphicsIp) {
    XeTransport::Adapter adapter{};
    const auto result = XeTransport::queryAdapter(fd, adapter);
    // The PCI fallback remains useful when a DRM query did not report the IP.
    if (adapter.graphicsIp) graphicsIp = adapter.graphicsIp;
    return SUCCEEDED(result) && adapter.renderTriangles;
}

/** Creates the common Gen12 queue through the Xe DRM transport. */
HRESULT createXeSurface(int fd, HWND window, unsigned width, unsigned height,
                        std::shared_ptr<Surface>& output) {
    return createIntelSurface<XeTransport>(fd, window, width, height, output);
}

} // namespace odx::gpu
