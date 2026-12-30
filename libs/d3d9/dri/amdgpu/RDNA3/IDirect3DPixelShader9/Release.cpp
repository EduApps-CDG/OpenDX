// OpenDX DRI stub generator SHA-256: 7b7a167a7d758f32a3156357c655a85df234e9bff086bca5566c6bc301b2b6ca
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DPixelShader9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DPixelShader9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
