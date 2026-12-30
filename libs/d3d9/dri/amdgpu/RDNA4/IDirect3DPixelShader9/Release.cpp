// OpenDX DRI stub generator SHA-256: 2219fa5368856de8428058f7409d2178c2957352d09f1e50a22cef707fbf2629
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DPixelShader9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DPixelShader9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
