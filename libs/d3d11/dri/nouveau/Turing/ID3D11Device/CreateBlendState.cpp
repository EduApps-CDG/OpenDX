// OpenDX DRI stub generator SHA-256: 3ff2152d9721a53f786b0348827dc23c063a9d973e54bc4f373210406c98f6e2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Device::CreateBlendState. */
HRESULT WINAPI ID3D11DeviceStub::CreateBlendState(::ID3D11Device& receiver, const D3D11_BLEND_DESC * pBlendStateDesc, ID3D11BlendState ** ppBlendState) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_CreateBlendState(receiver, pBlendStateDesc, ppBlendState);
}

} // namespace odx::dri::d3d11::nouveau::Turing
