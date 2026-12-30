// OpenDX DRI stub generator SHA-256: ac3e142731cf2938321877962c1434b06778ecb600c146d3991fe78390dcab1a
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DDevice9::SetPixelShaderConstantI to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShaderConstantI(::IDirect3DDevice9& receiver, unsigned int first, const int * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DDevice9Stub::SetPixelShaderConstantI(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
