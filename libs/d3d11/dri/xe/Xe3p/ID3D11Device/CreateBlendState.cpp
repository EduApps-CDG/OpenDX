// OpenDX DRI stub generator SHA-256: 672efbd149435f9e10cef32fd14c19fe99f5aa3f7a714744c4ca37c4cf92df13
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Device::CreateBlendState to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateBlendState(::ID3D11Device& receiver, const D3D11_BLEND_DESC * pBlendStateDesc, ID3D11BlendState ** ppBlendState) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceStub::CreateBlendState(receiver, pBlendStateDesc, ppBlendState);
}

} // namespace odx::dri::d3d11::xe::Xe3p
