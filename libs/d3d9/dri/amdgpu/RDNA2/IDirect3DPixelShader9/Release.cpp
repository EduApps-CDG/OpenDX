// OpenDX DRI stub generator SHA-256: c10a9a22229f23a15f45b30ef152b2b05d93a64f6aaecc660cee51694cd71ab1
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Delegates IDirect3DPixelShader9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA1::IDirect3DPixelShader9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
