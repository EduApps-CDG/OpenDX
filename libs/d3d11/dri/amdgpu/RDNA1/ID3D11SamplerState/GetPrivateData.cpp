// OpenDX DRI stub generator SHA-256: 64f9dc83fc723bd1254a92362a7bd42eceada4d778e493e17543ee28e3a8c89e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11SamplerState::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11SamplerStateStub::GetPrivateData(::ID3D11SamplerState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11SamplerStateStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
