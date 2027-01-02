// OpenDX DRI stub generator SHA-256: 73426b1c8e3e0b4cb8ba48f4042d7c8db1f976f3c9f1566f231dabadd87be818
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Device::CreateSamplerState to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateSamplerState(::ID3D11Device& receiver, const D3D11_SAMPLER_DESC * pSamplerDesc, ID3D11SamplerState ** ppSamplerState) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceStub::CreateSamplerState(receiver, pSamplerDesc, ppSamplerState);
}

} // namespace odx::dri::d3d11::xe::Xe3p
