// OpenDX DRI stub generator SHA-256: 94e779b265c288560a7d0779f6fd64c9a6a66d8a246c223eb2688f8d9dedab99
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11RasterizerState::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11RasterizerStateStub::SetPrivateDataInterface(::ID3D11RasterizerState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11RasterizerStateStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
