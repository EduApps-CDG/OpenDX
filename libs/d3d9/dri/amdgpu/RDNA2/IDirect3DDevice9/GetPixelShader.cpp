// OpenDX DRI stub generator SHA-256: a2c155824e7c69db0a1a7e7f88372387f928478fc1c4c21337bfcf1463a097ab
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Delegates IDirect3DDevice9::GetPixelShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShader(::IDirect3DDevice9& receiver, IDirect3DPixelShader9 ** shader) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA1::IDirect3DDevice9Stub::GetPixelShader(receiver, shader);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
