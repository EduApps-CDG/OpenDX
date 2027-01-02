// OpenDX DRI stub generator SHA-256: 4c07e0efc20dfae5320aed32136d5d2362628ad8bcba0e7c76a165aa4994c3a7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Device::CreateSamplerState. */
HRESULT WINAPI ID3D11DeviceStub::CreateSamplerState(::ID3D11Device& receiver, const D3D11_SAMPLER_DESC * pSamplerDesc, ID3D11SamplerState ** ppSamplerState) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateSamplerState(receiver, pSamplerDesc, ppSamplerState);
}

} // namespace odx::dri::d3d11::xe::Gen12
