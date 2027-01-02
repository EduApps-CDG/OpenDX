// OpenDX DRI stub generator SHA-256: 1872490065530e08845df9acbac92db6b4a11685a02265728bc81c7942052a89
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Device::CreateDepthStencilState to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateDepthStencilState(::ID3D11Device& receiver, const D3D11_DEPTH_STENCIL_DESC * pDepthStencilDesc, ID3D11DepthStencilState ** ppDepthStencilState) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceStub::CreateDepthStencilState(receiver, pDepthStencilDesc, ppDepthStencilState);
}

} // namespace odx::dri::d3d11::xe::Xe2
