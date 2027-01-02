#include "adapter.hpp"
#include "intel_generation.hpp"
#include "cpu/surface.hpp"
#ifdef OPENDX_HAS_I915_ENCODER
#include "i915/surface.hpp"
#endif
#ifdef OPENDX_HAS_XE_ENCODER
#include "xe/surface.hpp"
#endif
#ifdef OPENDX_HAS_AMDGPU
#include "amdgpu/surface.hpp"
#include <amdgpu.h>
#include <amdgpu_drm.h>
#endif
#include <string_view>
#include <xf86drm.h>

namespace odx::gpu {

bool detectIntelAdapter(int fd, Adapter& adapter) {
    auto* version = drmGetVersion(fd);
    // Keep selection tied to the actual kernel driver of the requested adapter.
    if (!version) return false;
    const std::string_view driver(version->name, version->name_len);
    const bool xe = driver == "xe", i915 = driver == "i915";
    drmFreeVersion(version);
    // Other vendors can add independent backend factories.
    if (!xe && !i915) return false;

    adapter = {fd, xe ? Driver::xe : Driver::i915, 0, Encoder::cpu};
#ifdef OPENDX_HAS_XE_ENCODER
    // A successful Xe query already identifies the graphics IP and render engine.
    if (xe && probeXe(fd, adapter.graphicsIp)) {
        adapter.encoder = Encoder::gen12;
        return true;
    }
#endif
    drmDevicePtr device = nullptr;
    // Fall back to PCI only when the kernel query did not identify the graphics IP.
    if (!adapter.graphicsIp && !drmGetDevice2(fd, 0, &device)) {
        // Use PCI as an architecture lookup, including for software fallback.
        if (device->bustype == DRM_BUS_PCI && device->deviceinfo.pci->vendor_id == 0x8086) {
            adapter.graphicsIp = intelGraphicsIp(device->deviceinfo.pci->device_id);
        }
        drmFreeDevice(&device);
    }
#ifdef OPENDX_HAS_I915_ENCODER
    // Select a GEM encoder only when the necessary capability and format are available.
    if (i915) adapter.encoder = probeI915(fd, adapter.graphicsIp);
#endif
    return true;
}

bool detectAdapter(int fd, Adapter& adapter) {
    if (detectIntelAdapter(fd, adapter)) return true;
#ifdef OPENDX_HAS_AMDGPU
    auto* version = drmGetVersion(fd);
    const bool amd = version && std::string_view(version->name, version->name_len) == "amdgpu";
    if (version) drmFreeVersion(version);
    if (amd) {
        amdgpu_device_handle device = nullptr;
        uint32_t major = 0, minor = 0;
        if (amdgpu_device_initialize(fd, &major, &minor, &device)) return false;
        drm_amdgpu_info_hw_ip gfx{};
        const auto result = amdgpu_query_hw_ip_info(device, AMDGPU_HW_IP_GFX, 0, &gfx);
        amdgpu_gpu_info info{};
        const auto infoResult = amdgpu_query_gpu_info(device, &info);
        amdgpu_device_deinitialize(device);
        if (result) return false;
        unsigned ip = gfx.hw_ip_version_major * 100 + gfx.hw_ip_version_minor;
        // Discovery IP is more specific than the shared GFX10 kernel block version.
        if (gfx.ip_discovery_version) ip = (gfx.ip_discovery_version >> 16) * 100 + ((gfx.ip_discovery_version >> 8) & 255);
        else if (!infoResult && ip == 1000 &&
                 ((info.family_id == AMDGPU_FAMILY_NV && info.chip_external_rev >= 0x28 && info.chip_external_rev < 0xff) ||
                  info.family_id == AMDGPU_FAMILY_VGH || info.family_id == AMDGPU_FAMILY_YC)) ip = 1003;
        adapter = {fd, Driver::amdgpu, ip, Encoder::amd};
        return true;
    }
#endif
    return false;
}

HRESULT createSurface(const Adapter& adapter, HWND window, unsigned width, unsigned height,
                      std::shared_ptr<Surface>& output) {
#ifdef OPENDX_HAS_AMDGPU
    if (adapter.driver == Driver::amdgpu) return createAmdSurface(adapter.fd, window, width, height, output);
#endif
    // Software is selected once, before creating a GPU surface or submitting commands.
#ifdef OPENDX_WINE
    if (adapter.encoder == Encoder::cpu) return E_NOTIMPL;
#else
    if (adapter.encoder == Encoder::cpu) return createCpuSurface(window, width, height, output);
#endif
#ifdef OPENDX_HAS_XE_ENCODER
    // The Xe kernel uses a different submission transport from i915.
    if (adapter.driver == Driver::xe) return createXeSurface(adapter.fd, window, width, height, output);
#endif
#ifdef OPENDX_HAS_I915_ENCODER
    // Both i915 graphics encoders share the same GEM transport.
    if (adapter.driver == Driver::i915) return createI915Surface(adapter, window, width, height, output);
#endif
    return E_NOTIMPL;
}

} // namespace odx::gpu
