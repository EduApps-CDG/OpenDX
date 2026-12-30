// OpenDX DRI stub generator SHA-256: 7fb4b2cf8757878ed79d8438a309d93be188e8ae32ec5214e83ba74b7b8a74f0
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DTexture9::UnlockRect to the previous GPU generation. */
HRESULT WINAPI IDirect3DTexture9Stub::UnlockRect(::IDirect3DTexture9& receiver, unsigned int level) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DTexture9Stub::UnlockRect(receiver, level);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
