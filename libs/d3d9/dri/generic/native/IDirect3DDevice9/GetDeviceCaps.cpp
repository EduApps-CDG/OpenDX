#include "../private.hpp"
#include "../../../../device_backend.hpp"
#include "../../../../native/capabilities.hpp"
#include <config.hpp>
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

static_assert(odx_d3d9_profile_texture_dimension == d3d9MaxTextureDimension);

/** Reports the graphics path selected at device creation without querying DRM. */
[[gnu::visibility("hidden")]] HRESULT WINAPI IDirect3DDevice9::nativeGetDeviceCaps(D3DCAPS9* caps) {
    // Only a created device has an adapter and device type to report.
    if (!caps || !deviceType) return D3DERR_INVALIDCALL;
    odx::d3d9::writeCapabilities(capabilityProfile, adapterOrdinal, deviceType, *caps);
    caps->NumSimultaneousRTs = backend->renderTargetCount;
    return D3D_OK;
}

/** Copies the selected backend's capabilities into caller-owned storage. */
HRESULT WINAPI IDirect3DDevice9::GetDeviceCaps(D3DCAPS9* caps) {
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()),
                        GetDeviceCaps, caps);
}
