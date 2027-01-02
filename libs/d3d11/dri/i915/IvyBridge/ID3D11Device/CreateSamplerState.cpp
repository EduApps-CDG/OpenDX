// OpenDX DRI stub generator SHA-256: 3d8f42b22a33739a0e7acc46e41145c0352c03a0bb5ba01f760f31e7b556697e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11Device::CreateSamplerState to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateSamplerState(::ID3D11Device& receiver, const D3D11_SAMPLER_DESC * pSamplerDesc, ID3D11SamplerState ** ppSamplerState) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceStub::CreateSamplerState(receiver, pSamplerDesc, ppSamplerState);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
