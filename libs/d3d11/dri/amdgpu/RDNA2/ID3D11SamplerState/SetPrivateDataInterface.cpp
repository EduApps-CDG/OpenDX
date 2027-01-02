// OpenDX DRI stub generator SHA-256: 300e1a6627ed16af72d0c448f2aadc0ddcfefd3314894fa26cdff2d16dda7a6e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11SamplerState::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11SamplerStateStub::SetPrivateDataInterface(::ID3D11SamplerState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11SamplerStateStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
