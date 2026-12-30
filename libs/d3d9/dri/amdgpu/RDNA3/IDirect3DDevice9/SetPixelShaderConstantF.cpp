// OpenDX DRI stub generator SHA-256: 4323f9fbba277a16fe7f284e921086b45668d20c5611a5bf2a281f62150841cc
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DDevice9::SetPixelShaderConstantF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShaderConstantF(::IDirect3DDevice9& receiver, unsigned int first, const float * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DDevice9Stub::SetPixelShaderConstantF(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
