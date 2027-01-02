// OpenDX DRI stub generator SHA-256: 52811efe17934151a5ddd94dce416f098a04697f73ac57ca0364c21541086164
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11Device::CreateDepthStencilState to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateDepthStencilState(::ID3D11Device& receiver, const D3D11_DEPTH_STENCIL_DESC * pDepthStencilDesc, ID3D11DepthStencilState ** ppDepthStencilState) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceStub::CreateDepthStencilState(receiver, pDepthStencilDesc, ppDepthStencilState);
}

} // namespace odx::dri::d3d11::i915::Broadwell
