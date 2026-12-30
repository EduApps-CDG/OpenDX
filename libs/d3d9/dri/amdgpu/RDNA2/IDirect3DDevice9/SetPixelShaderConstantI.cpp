// OpenDX DRI stub generator SHA-256: 792295edc03ca24068334f31de0fa9ba1d9d0b0f6905ca954c77d4cd5ac84594
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Delegates IDirect3DDevice9::SetPixelShaderConstantI to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShaderConstantI(::IDirect3DDevice9& receiver, unsigned int first, const int * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA1::IDirect3DDevice9Stub::SetPixelShaderConstantI(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
