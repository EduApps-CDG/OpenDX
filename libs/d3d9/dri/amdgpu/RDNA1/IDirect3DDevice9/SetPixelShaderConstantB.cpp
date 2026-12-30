// OpenDX DRI stub generator SHA-256: b45f2de9c4b20a54656b29210d0d58ebf4dd9113518ff1ed002363b3f69c0482
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DDevice9::SetPixelShaderConstantB to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShaderConstantB(::IDirect3DDevice9& receiver, unsigned int first, const bool * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DDevice9Stub::SetPixelShaderConstantB(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
