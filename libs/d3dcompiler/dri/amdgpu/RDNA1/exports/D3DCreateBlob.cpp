// OpenDX DRI stub generator SHA-256: e240fc36e7d8effbb329469bd3b1333b0a26bf02e08479c2c1ab1a0f13df4706
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA1 {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::VEGA6::D3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA1
