// OpenDX DRI stub generator SHA-256: d0cc9bcd56b23239ee801d94d97529fbecc914d82050446e455dba70486ec1bb
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11SamplerState::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11SamplerStateStub::SetPrivateDataInterface(::ID3D11SamplerState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11SamplerStateStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
