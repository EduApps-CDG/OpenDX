// OpenDX DRI stub generator SHA-256: b9f6e1c8636059e4fcb893888c9d63e22a0f8b77f33123578a666a1845cb5efa
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Delegates IDirect3DDevice9::GetPixelShaderConstantF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShaderConstantF(::IDirect3DDevice9& receiver, unsigned int first, float * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA1::IDirect3DDevice9Stub::GetPixelShaderConstantF(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
