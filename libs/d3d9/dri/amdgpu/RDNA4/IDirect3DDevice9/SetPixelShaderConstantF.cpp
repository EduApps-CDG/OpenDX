// OpenDX DRI stub generator SHA-256: 7255058e616d07ae98112e93b5e38df5f97cbf4bfc3b40dd35b0389a03abb621
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA4 {

/** Delegates IDirect3DDevice9::SetPixelShaderConstantF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShaderConstantF(::IDirect3DDevice9& receiver, unsigned int first, const float * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA3::IDirect3DDevice9Stub::SetPixelShaderConstantF(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA4
