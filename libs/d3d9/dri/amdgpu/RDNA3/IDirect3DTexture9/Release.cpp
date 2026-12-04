// OpenDX DRI stub generator SHA-256: cf6b184b9db44dbc56921190dcbb112e84fe4e141738758b087bf1cd82dfa479
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
