// OpenDX DRI stub generator SHA-256: 869bd3ea3b2ef36a98f95f6f148a82629860ef6a5455fe64690395163bbb94d5
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Device::CreateBlendState to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateBlendState(::ID3D11Device& receiver, const D3D11_BLEND_DESC * pBlendStateDesc, ID3D11BlendState ** ppBlendState) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceStub::CreateBlendState(receiver, pBlendStateDesc, ppBlendState);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
