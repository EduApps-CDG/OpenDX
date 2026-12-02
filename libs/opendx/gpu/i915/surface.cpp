#include "surface.hpp"
#define OPENDX_XE_D3D12
#include "../../../d3d9/i915/transport.hpp"
#include "../intel/surface.hpp"
#undef OPENDX_XE_D3D12

namespace odx::gpu {

Encoder probeI915(int fd, unsigned& graphicsIp) {
    int chipset = 0;
    // GEM can report the PCI identity even when no sysfs identity is available.
    if (getParameter(fd, I915_PARAM_CHIPSET_ID, chipset)) graphicsIp = intelGraphicsIp(chipset);
    // Keep other generations on the portable implementation until an encoder is available.
    if (graphicsIp != 600 && !usesGen12RenderPackets(graphicsIp)) return Encoder::cpu;

    std::unique_ptr<char, decltype(&std::free)> node(drmGetRenderDeviceNameFromFd(fd), std::free);
    // A primary-node descriptor may belong to an adapter without a usable render node.
    if (!node) return Encoder::cpu;
    I915Transport<>::Adapter adapter{};
    // Both i915 encoders require the same GEM submission capabilities.
    if (FAILED(I915Transport<>::queryAdapter(fd, adapter))) return Encoder::cpu;
    return graphicsIp == 600 ? Encoder::gen6 : Encoder::gen12;
}

HRESULT createI915Surface(const Adapter& adapter, HWND window, unsigned width, unsigned height,
                          std::shared_ptr<Surface>& output) {
    // Gen6 uses 32-bit addresses and its own render-state encoder.
    if (adapter.encoder == Encoder::gen6) {
        return createIntelSurface<I915Transport<true>, intel::Gen6Encoder>(
            adapter.fd, window, width, height, output);
    }
    return createIntelSurface<I915Transport<>>(adapter.fd, window, width, height, output);
}

} // namespace odx::gpu
