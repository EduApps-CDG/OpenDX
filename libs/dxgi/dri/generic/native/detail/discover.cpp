#include "adapter.hpp"

namespace odx::dri::dxgi::native {

/** Enumerates the descriptors and DRI generations of the renderable adapters. */
std::vector<DiscoveredAdapter> discover() {
    std::vector<DiscoveredAdapter> result;
    auto* runtime = OpenDX::getInstance();
    // A missing runtime has no opened display or render devices.
    if (!runtime) return result;
    // getDevice returns an invalid descriptor at the end of runtime enumeration.
    for (int i = 0; ; ++i) {
        const int fd = runtime->getDevice(i).fd;
        // Enumerate a snapshot rather than keeping borrowed file descriptors.
        if (fd < 0) break;
        drmDevicePtr adapter = nullptr;
        // Revision and subsystem IDs are recorded when the kernel reports them.
        if (drmGetDevice2(fd, DRM_DEVICE_GET_PCI_REVISION, &adapter)) continue;
        // The first implementation identifies PCI render nodes.
        if (adapter->bustype != DRM_BUS_PCI || !(adapter->available_nodes & (1 << DRM_NODE_RENDER))) {
            drmFreeDevice(&adapter);
            continue;
        }
        const auto pci = *adapter->businfo.pci;
        const auto id = *adapter->deviceinfo.pci;
        drmFreeDevice(&adapter);
        DXGI_ADAPTER_DESC1 desc{};
        desc.VendorId = id.vendor_id;
        desc.DeviceId = id.device_id;
        desc.SubSysId = (static_cast<UINT>(id.subdevice_id) << 16) | id.subvendor_id;
        desc.Revision = id.revision_id;
        desc.AdapterLuid = {static_cast<UINT>(pci.bus) << 8 | static_cast<UINT>(pci.dev) << 3 | static_cast<UINT>(pci.func), pci.domain};
        std::swprintf(desc.Description, std::size(desc.Description), L"DRM PCI adapter %04x:%04x",
                      desc.VendorId, desc.DeviceId);
        odx::dri::Generation generation{};
#ifdef OPENDX_NATIVE_DRI
        // Resolve the Intel generation alongside the PCI ID already used by DXGI.
        if (auto* version = drmGetVersion(fd)) {
            const std::string_view driver(version->name, version->name_len);
            // The Intel table is keyed by graphics IP, rather than the product name.
            if (driver == "i915" || driver == "xe") {
                generation = odx::dri::intelGeneration(driver == "xe" ? "xe" : "i915",
                                                       odx::gpu::intelGraphicsIp(id.device_id));
            } else if (driver == "amdgpu") {
                generation = {"amdgpu", "RDNA2"};
            } else if (driver == "nouveau") {
                generation = {"nouveau", "Turing"};
            }
            drmFreeVersion(version);
        }
#endif
        result.push_back({desc, generation});
    }
    return result;
}

} // namespace odx::dri::dxgi::native
