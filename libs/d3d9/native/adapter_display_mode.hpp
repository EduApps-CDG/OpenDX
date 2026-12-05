#pragma once

#include <d3d9.h>
#include <opendx.h>
#include <xf86drm.h>
#include <fcntl.h>
#include <unistd.h>
#include <cstdlib>
#include <memory>
#include <string>
#include <string_view>

namespace odx::d3d9 {

/** Converts the active KMS timing to the integer refresh rate used by D3D9. */
inline UINT displayRefreshRate(const drmModeModeInfo& mode) {
    // Some drivers leave the rounded field blank but supply the pixel clock and totals.
    if (mode.vrefresh || !mode.htotal || !mode.vtotal) return mode.vrefresh;
    const auto clock = std::uint64_t{mode.clock} * (mode.flags & DRM_MODE_FLAG_INTERLACE ? 2000 : 1000);
    const auto total = std::uint64_t{mode.htotal} * mode.vtotal *
        (mode.flags & DRM_MODE_FLAG_DBLSCAN ? 2 : 1) * (mode.vscan > 1 ? mode.vscan : 1);
    return static_cast<UINT>((clock + total / 2) / total);
}

/** Reads a live CRTC's pixel dimensions and refresh rate. */
inline D3DDISPLAYMODE readActiveCrtc(int fd, std::uint32_t id) {
    const std::unique_ptr<drmModeCrtc, decltype(&drmModeFreeCrtc)> crtc(drmModeGetCrtc(fd, id), drmModeFreeCrtc);
    if (!crtc || !crtc->mode_valid || !crtc->width || !crtc->height) return {};
    return {crtc->width, crtc->height, displayRefreshRate(crtc->mode), D3DFMT_X8R8G8B8};
}

/** Resolves a Wayland output name to a live CRTC on this DRM adapter. */
inline D3DDISPLAYMODE readConnectorDisplayMode(int fd, const drmModeRes& resources, std::string_view name) {
    for (int index = 0; index < resources.count_connectors; ++index) {
        const std::unique_ptr<drmModeConnector, decltype(&drmModeFreeConnector)> connector(
            drmModeGetConnectorCurrent(fd, resources.connectors[index]), drmModeFreeConnector);
        // Skip disconnected outputs and outputs with no encoder assigned.
        if (!connector || connector->connection != DRM_MODE_CONNECTED || !connector->encoder_id) continue;
        const char* type = drmModeGetConnectorTypeName(connector->connector_type);
        if (!type || name != std::string(type) + '-' + std::to_string(connector->connector_type_id)) continue;
        const std::unique_ptr<drmModeEncoder, decltype(&drmModeFreeEncoder)>
            encoder(drmModeGetEncoder(fd, connector->encoder_id), drmModeFreeEncoder);
        if (encoder && encoder->crtc_id) return readActiveCrtc(fd, encoder->crtc_id);
    }
    return {};
}

/** Reads the requested or first active scanout, opening the adapter's primary node if necessary. */
inline D3DDISPLAYMODE readAdapterDisplayMode(const OpenDX_Device& device, std::string_view connector = {}) {
    // A render node has no KMS ioctls. Resolve only the primary node of this same adapter.
    if (device.fd < 0) return {};
    int fd = device.fd;
    if (!device.resources) {
        const std::unique_ptr<char, decltype(&std::free)> path(
            drmGetPrimaryDeviceNameFromFd(fd), std::free);
        if (!path || (fd = open(path.get(), O_RDONLY | O_CLOEXEC)) < 0) return {};
    }

    D3DDISPLAYMODE mode{};
    const std::unique_ptr<drmModeRes, decltype(&drmModeFreeResources)>
        resources(drmModeGetResources(fd), drmModeFreeResources);
    // The native desktop identifies its default monitor by the Wayland connector name.
    if (resources) {
        if (!connector.empty()) mode = readConnectorDisplayMode(fd, *resources, connector);
        // Fall back to the adapter's first active CRTC when the desktop has no matching output name.
        for (int index = 0; !mode.Width && index < resources->count_crtcs; ++index) {
            mode = readActiveCrtc(fd, resources->crtcs[index]);
        }
    }
    if (fd != device.fd) close(fd);
    return mode;
}

} // namespace odx::d3d9
