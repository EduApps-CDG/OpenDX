// OpenDX DRI stub generator SHA-256: 3e831fcf3b323cfd20d18ff18c43ea80af6790ec64d84c91dffe515ba7cd9250
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11InputLayout::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11InputLayoutStub::SetPrivateData(::ID3D11InputLayout& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11InputLayoutStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
