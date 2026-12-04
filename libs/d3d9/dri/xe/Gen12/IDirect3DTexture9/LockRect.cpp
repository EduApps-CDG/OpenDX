// OpenDX DRI stub generator SHA-256: e7edf24e861dd1d0baac93b2038914933d9a39d2751c53b02f613c6a756792dd
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3DTexture9::LockRect. */
HRESULT WINAPI IDirect3DTexture9Stub::LockRect(::IDirect3DTexture9& receiver, unsigned int level, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) {
    return ::odx::dri::d3d9::native::Access::IDirect3DTexture9_LockRect(receiver, level, locked, rect, flags);
}

} // namespace odx::dri::d3d9::xe::Gen12
