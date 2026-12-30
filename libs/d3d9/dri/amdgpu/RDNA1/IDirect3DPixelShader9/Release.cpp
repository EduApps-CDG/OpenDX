// OpenDX DRI stub generator SHA-256: 2d6410d9247cf1224979d6efa706ddd5cb87f940fa675243f173fc3b0a446dcf
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DPixelShader9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DPixelShader9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
