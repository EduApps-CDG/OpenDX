// OpenDX DRI stub generator SHA-256: 2890ace0296ddf180f1cc7f78879058668096920c8f6a067e5b849e39c2f87d4
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Device::CreateSamplerState to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateSamplerState(::ID3D11Device& receiver, const D3D11_SAMPLER_DESC * pSamplerDesc, ID3D11SamplerState ** ppSamplerState) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceStub::CreateSamplerState(receiver, pSamplerDesc, ppSamplerState);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
