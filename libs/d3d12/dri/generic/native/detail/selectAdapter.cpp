#include "device.hpp"

namespace odx::dri::d3d12::native {

/** Finds the DXGI adapter and selects its Intel encoder and shader generation. */
std::optional<gpu::Adapter> selectAdapter(IDXGIAdapter* requested) {
    auto* runtime = OpenDX::getInstance();
    // Native D3D12 uses OpenDX's selected, opened adapter list.
    if (!runtime) return std::nullopt;
    DXGI_ADAPTER_DESC desc{};
    // An explicit adapter must provide its stable PCI-based LUID.
    if (requested && FAILED(requested->GetDesc(&desc))) return std::nullopt;
    // Preserve the OpenDX adapter order for an implicit selection.
    for (int index = 0; ; ++index) {
        const int fd = runtime->getDevice(index).fd;
        // A negative descriptor ends enumeration.
        if (fd < 0) return std::nullopt;
        // Match the explicitly selected adapter by BDF rather than just its model.
        if (requested) {
            drmDevicePtr gpu = nullptr;
            // An unidentifiable adapter cannot match an explicit selection.
            if (drmGetDevice2(fd, 0, &gpu)) continue;
            const auto* pci = gpu->bustype == DRM_BUS_PCI ? gpu->businfo.pci : nullptr;
            const bool match = pci && desc.AdapterLuid.HighPart == pci->domain && desc.AdapterLuid.LowPart ==
                (uint32_t(pci->bus) << 8 | uint32_t(pci->dev) << 3 | uint32_t(pci->func));
            drmFreeDevice(&gpu);
            // Leave other GPUs undisturbed.
            if (!match) continue;
        }
        gpu::Adapter adapter{};
        // Accept either Intel driver, including the portable CPU execution path.
        if (gpu::detectIntelAdapter(fd, adapter)) return adapter;
    }
}

} // namespace odx::dri::d3d12::native
