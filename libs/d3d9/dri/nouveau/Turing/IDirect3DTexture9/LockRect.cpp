// OpenDX DRI stub generator SHA-256: 7a44208a3cd118a746a42c853d2985eca0779df14d5834ca3fdc2128b3355b9b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DTexture9::LockRect. */
HRESULT WINAPI IDirect3DTexture9Stub::LockRect(::IDirect3DTexture9& receiver, unsigned int level, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) {
    return ::odx::dri::d3d9::native::Access::IDirect3DTexture9_LockRect(receiver, level, locked, rect, flags);
}

} // namespace odx::dri::d3d9::nouveau::Turing
