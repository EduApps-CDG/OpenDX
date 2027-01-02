// OpenDX DRI stub generator SHA-256: 43cb980f49777de36f2ff1175b6d48a5d96b9b4e9c381e3f36ca320f98b0f22d
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DepthStencilState::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilStateStub::GetPrivateData(::ID3D11DepthStencilState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DepthStencilStateStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
