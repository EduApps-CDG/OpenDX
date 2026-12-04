#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

/** Implements the shared native IDirect3D9::QueryInterface operation. */
[[gnu::visibility("hidden")]] HRESULT WINAPI IDirect3D9::nativeQueryInterface(REFIID riid, void ** ppvObj) {
    if (!ppvObj) return E_POINTER;

    return 0;
}

/** Handles Direct3D interface queries. */
export HRESULT WINAPI IDirect3D9::QueryInterface(REFIID riid, void ** ppvObj) {
    return ODX_DRI_CALL(odx::dri::d3d9::Dispatch<IDirect3D9>::get(), QueryInterface, riid, ppvObj);
}
