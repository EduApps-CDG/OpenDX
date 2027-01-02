// OpenDX DRI stub generator SHA-256: 7d6eebacd5cb55f72787001c8e0e87289a6109ed4d0828f4071418d59f7dc673
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11BlendState::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11BlendStateStub::GetPrivateData(::ID3D11BlendState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11BlendStateStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
