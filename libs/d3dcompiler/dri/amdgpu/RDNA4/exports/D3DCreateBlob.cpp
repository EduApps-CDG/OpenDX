// OpenDX DRI stub generator SHA-256: c334aba823d75ae8d3ed3c39643658efdd5df2c5ae6f53e5710474f4bdd4a3a4
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA4 {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA3::D3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA4
