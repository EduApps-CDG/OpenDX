// OpenDX DRI stub generator SHA-256: 7282d4903516f18e8e0ecb7a2b57de84997999750f4053558d128601d1ee1df1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DTexture9::LockRect. */
HRESULT WINAPI IDirect3DTexture9Stub::LockRect(::IDirect3DTexture9& receiver, unsigned int level, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) {
    return ::odx::dri::d3d9::native::Access::IDirect3DTexture9_LockRect(receiver, level, locked, rect, flags);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
