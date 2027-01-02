// OpenDX DRI stub generator SHA-256: b70ad2379672e0c51b1f8bf753b823f693fe035353869c028f8160516a49ae5c
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Resource::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ResourceStub::SetPrivateData(::ID3D11Resource& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11ResourceStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
