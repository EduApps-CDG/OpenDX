// OpenDX DRI stub generator SHA-256: c381a4a5331dd3b86a9ecf792aed6b678832a9f26668dd392ccae7de9efd9993
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11Device::CreateDepthStencilState to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateDepthStencilState(::ID3D11Device& receiver, const D3D11_DEPTH_STENCIL_DESC * pDepthStencilDesc, ID3D11DepthStencilState ** ppDepthStencilState) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceStub::CreateDepthStencilState(receiver, pDepthStencilDesc, ppDepthStencilState);
}

} // namespace odx::dri::d3d11::i915::CannonLake
