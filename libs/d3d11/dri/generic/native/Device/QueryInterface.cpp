#include "../private.hpp"

namespace odx::dri::d3d11::native {

/** Executes Device::QueryInterface on the retained native object. */
HRESULT WINAPI Device::nativeQueryInterface(REFIID iid,void** out) {
        if (!out) return E_POINTER;
        if (matches(iid,gpu::swapQueueId)) { *out=static_cast<gpu::SwapQueue*>(this); AddRef(); return S_OK; }
        return Object::nativeQueryInterface(iid,out);
    }

}
