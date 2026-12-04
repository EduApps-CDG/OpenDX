#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Transfers backend ownership and records its presentation window. */
void D3D9DeviceBackend::attach(IDirect3DDevice9& device, HWND window, D3D9DeviceBackend* backend,
                              DWORD behavior, const D3DPRESENT_PARAMETERS& parameters) {
    device.hFocusWindow = window;
    device.backend = backend;
    device.softwareVertexProcessing = (behavior & D3DCREATE_SOFTWARE_VERTEXPROCESSING) != 0;
    device.resetRenderState(parameters.BackBufferWidth, parameters.BackBufferHeight,
                            parameters.EnableAutoDepthStencil);
}
