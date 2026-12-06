#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#include "../../../../native/capabilities.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Transfers backend ownership and records its presentation window. */
void D3D9DeviceBackend::attach(IDirect3DDevice9& device, HWND window, D3D9DeviceBackend* backend,
                              DWORD behavior, const D3DPRESENT_PARAMETERS& parameters) {
    attach(device, window, backend, behavior, parameters, false);
}

/** Transfers backend ownership and records the initialized raster path. */
void D3D9DeviceBackend::attach(IDirect3DDevice9& device, HWND window, D3D9DeviceBackend* backend,
                              DWORD behavior, const D3DPRESENT_PARAMETERS& parameters, bool hardwareRaster) {
    device.hFocusWindow = window;
    device.backend = backend;
    device.alphaBlendSupported = backend->supportsBlend;
    backend->alphaBlendEnabled = &device.alphaBlendEnabled;
    // Cache the actual rendering path after backend initialization.
    using odx::d3d9::CapabilityProfile;
    device.capabilityProfile = hardwareRaster ? CapabilityProfile::hardware
        : backend->supportsTextures() ? CapabilityProfile::software : CapabilityProfile::copy;
    device.softwareVertexProcessing = (behavior & D3DCREATE_SOFTWARE_VERTEXPROCESSING) != 0;
    device.resetRenderState(parameters.BackBufferWidth, parameters.BackBufferHeight,
                            parameters.EnableAutoDepthStencil);
}
