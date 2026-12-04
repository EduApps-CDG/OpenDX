// OpenDX DRI stub generator SHA-256: d0235e6c43ec7bcf56871e064883a48d73b42b4ca824d84985c99f2cddcad09c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DTexture9::LockRect. */
HRESULT WINAPI IDirect3DTexture9Stub::LockRect(::IDirect3DTexture9& receiver, unsigned int level, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) {
    return ::odx::dri::d3d9::native::Access::IDirect3DTexture9_LockRect(receiver, level, locked, rect, flags);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
