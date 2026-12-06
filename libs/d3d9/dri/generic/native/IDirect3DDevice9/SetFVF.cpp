#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Implements the shared native IDirect3DDevice9::SetFVF operation. */
[[gnu::visibility("hidden")]] HRESULT WINAPI IDirect3DDevice9::nativeSetFVF(DWORD format) {
    // The software vertex path consumes object-space positions without normals.
    if (format != (D3DFVF_XYZRHW | D3DFVF_DIFFUSE) &&
        format != (D3DFVF_XYZRHW | D3DFVF_DIFFUSE | D3DFVF_TEX1) &&
        format != (D3DFVF_XYZRHW | D3DFVF_DIFFUSE | D3DFVF_SPECULAR | D3DFVF_TEX1) &&
        !(softwareVertexProcessing &&
          (format == (D3DFVF_XYZ | D3DFVF_DIFFUSE) || format == (D3DFVF_XYZ | D3DFVF_TEX1)))) {
        return D3DERR_INVALIDCALL;
    }
    vertexFormat = format;
    return D3D_OK;
}

/** Configures the supported position and diffuse-color vertex declaration. */
HRESULT WINAPI IDirect3DDevice9::SetFVF(DWORD format) {
    return ODX_DRI_CALL((backend && backend->driDevice ? *backend->driDevice : odx::dri::d3d9::Dispatch<IDirect3DDevice9>::get()), SetFVF, format);
}
