// OpenDX DRI stub generator SHA-256: 3bc34e4910786f9355ffa4251a404e58dd80ea19e96b5a3f144f67658e543449
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Device::CreateSamplerState. */
HRESULT WINAPI ID3D11DeviceStub::CreateSamplerState(::ID3D11Device& receiver, const D3D11_SAMPLER_DESC * pSamplerDesc, ID3D11SamplerState ** ppSamplerState) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateSamplerState(receiver, pSamplerDesc, ppSamplerState);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
