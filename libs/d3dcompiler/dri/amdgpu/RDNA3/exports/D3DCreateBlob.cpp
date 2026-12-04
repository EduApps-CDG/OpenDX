// OpenDX DRI stub generator SHA-256: 556b93cbaeafd4788b0e3f983d5340f864be51708815277d363c932db8170c28
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::amdgpu::RDNA3 {

/** Delegates D3DCreateBlob to the previous GPU generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output) { //@stub
    return ::odx::dri::d3dcompiler::amdgpu::RDNA2::D3DCreateBlob(size, output);
}

} // namespace odx::dri::d3dcompiler::amdgpu::RDNA3
