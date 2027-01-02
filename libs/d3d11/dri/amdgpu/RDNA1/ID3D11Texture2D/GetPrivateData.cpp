// OpenDX DRI stub generator SHA-256: db721f755cc295823773d43e84c9b11e3ee7638eb82d767f95ab0576253044df
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Texture2D::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11Texture2DStub::GetPrivateData(::ID3D11Texture2D& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11Texture2DStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
