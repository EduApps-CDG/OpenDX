// OpenDX DRI stub generator SHA-256: 2326f420af3d7466ee99874afa0831dec35a6ccc48a9297826b70f2c71041cc2
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Device::CreateDepthStencilState to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateDepthStencilState(::ID3D11Device& receiver, const D3D11_DEPTH_STENCIL_DESC * pDepthStencilDesc, ID3D11DepthStencilState ** ppDepthStencilState) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceStub::CreateDepthStencilState(receiver, pDepthStencilDesc, ppDepthStencilState);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
