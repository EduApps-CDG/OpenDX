// OpenDX DRI stub generator SHA-256: 19a536dd01067c05006e877237fa55db1f8b59ec0e1dbd9d70612c7bda1e33a8
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11SamplerState::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11SamplerStateStub::SetPrivateData(::ID3D11SamplerState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11SamplerStateStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
