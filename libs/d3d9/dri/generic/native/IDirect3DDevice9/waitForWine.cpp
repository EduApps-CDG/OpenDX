#include "../private.hpp"
#include <config.hpp>
#include "../../../../device_backend.hpp"
#ifdef OPENDX_NATIVE_DRI
#include "../../../dispatch.hpp"
#endif

#ifdef OPENDX_WINE
/** Waits for real completion of GPU work submitted by the Wine device. */
HRESULT IDirect3DDevice9::waitForWine() {
    if (!backend || owner != std::this_thread::get_id()) return D3DERR_INVALIDCALL;
    return backend->waitForWine();
}
#endif
