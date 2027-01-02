// OpenDX DRI stub generator SHA-256: 3900f56e1de553b35a6bbc3f2f7e93637fbcb98b855fc174184b21dfb558e5c4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Device::CreateSamplerState. */
HRESULT WINAPI ID3D11DeviceStub::CreateSamplerState(::ID3D11Device& receiver, const D3D11_SAMPLER_DESC * pSamplerDesc, ID3D11SamplerState ** ppSamplerState) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateSamplerState(receiver, pSamplerDesc, ppSamplerState);
}

} // namespace odx::dri::d3d11::nouveau::Turing
