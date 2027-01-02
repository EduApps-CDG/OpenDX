// OpenDX DRI stub generator SHA-256: 400a932b29f7ba05c64f16a6571a3a555a15d820dbb4e3441dd0e672d80d5e41
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::GetPrivateData(::ID3D11DeviceContext& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
