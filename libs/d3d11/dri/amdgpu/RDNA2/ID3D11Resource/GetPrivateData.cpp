// OpenDX DRI stub generator SHA-256: feda0dd8ef4a3b49a6650b81d8422bc8538c93a02a23c49d714a029663f3e0f6
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Resource::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ResourceStub::GetPrivateData(::ID3D11Resource& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11ResourceStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
