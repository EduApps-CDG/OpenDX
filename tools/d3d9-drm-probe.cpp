#include "../libs/d3d9/native/queue_probe.hpp"

#include <cerrno>
#include <cstdio>
#include <fcntl.h>
#include <string>
#include <xf86drm.h>

namespace {

/** Selects a graphics-queue probe by kernel driver and PCI vendor. */
D3D9QueueProbeResult probe(int fd, const std::string& driver, uint16_t vendor, uint16_t device) {
    // Only dispatch for both the kernel driver and the advertised vendor.
    if (driver == "amdgpu" && vendor == 0x1002) {
#ifdef OPENDX_HAS_AMDGPU_PROBE
        return probeD3D9Amdgpu(fd, device);
#else
        std::fputs("amdgpu: this build lacks libdrm_amdgpu\n", stderr);
        return D3D9QueueProbeResult::unsupported;
#endif
    }
    // Only Nouveau exposes the Turing channel ABI implemented by this probe.
    if (driver == "nouveau" && vendor == 0x10de) {
#ifdef OPENDX_HAS_NOUVEAU_PROBE
        return probeD3D9Nouveau(fd);
#else
        std::fputs("nouveau: this build lacks VM_BIND and EXEC UAPI headers\n", stderr);
        return D3D9QueueProbeResult::unsupported;
#endif
    }
    std::fprintf(stderr, "%s: no AMD/NVIDIA queue probe for PCI device %04x:%04x\n",
                 driver.c_str(), vendor, device);
    return D3D9QueueProbeResult::unsupported;
}

} // namespace

/** Runs one fixed graphics-queue submission on an explicitly selected DRM render node. */
int main(int argc, char** argv) {
    // Avoid opening or probing any device until the user selects a render node.
    if (argc != 2) {
        std::fprintf(stderr, "Usage: %s /dev/dri/renderD128\n", argv[0]);
        return static_cast<int>(D3D9QueueProbeResult::unsupported);
    }
    D3D9ProbeFile file(open(argv[1], O_RDWR | O_CLOEXEC));
    const int fd = file.get();
    // Report missing permissions or a missing render node directly.
    if (fd < 0) return static_cast<int>(d3d9ProbeFailure("DRM", argv[1], errno));
    // Reject primary and control nodes to keep the probe away from modesetting.
    if (drmGetNodeTypeFromFd(fd) != DRM_NODE_RENDER) {
        std::fputs("DRM: select a render node\n", stderr);
        return static_cast<int>(D3D9QueueProbeResult::unsupported);
    }

    drmVersionPtr version = drmGetVersion(fd);
    // Use the kernel-provided driver name to select the native command format.
    if (!version) return static_cast<int>(d3d9ProbeFailure("DRM", "driver query", errno));
    const std::string driver(version->name, version->name_len);
    drmFreeVersion(version);

    drmDevicePtr adapter = nullptr;
    const int query = drmGetDevice2(fd, 0, &adapter);
    // A PCI identity must be present before matching this hardware scope.
    if (query) return static_cast<int>(d3d9ProbeFailure("DRM", "adapter query", -query));
    const bool pci = adapter->bustype == DRM_BUS_PCI;
    const uint16_t vendor = pci ? adapter->deviceinfo.pci->vendor_id : 0;
    const uint16_t device = pci ? adapter->deviceinfo.pci->device_id : 0;
    drmFreeDevice(&adapter);
    std::printf("OpenDX D3D9 DRM probe: driver=%s id=%04x:%04x node=%s\n",
                driver.c_str(), vendor, device, argv[1]);
    std::fflush(stdout);
    const auto result = probe(fd, driver, vendor, device);
    // Make clear that the successful probe only verifies command execution.
    if (result == D3D9QueueProbeResult::completed) {
        std::puts("Graphics queue: NOP submitted and completed (no rendering)");
    }
    return static_cast<int>(result);
}
