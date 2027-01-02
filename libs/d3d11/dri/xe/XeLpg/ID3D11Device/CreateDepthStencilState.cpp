// OpenDX DRI stub generator SHA-256: 56da29350719ad382fb9d4e5ca6a0e30e94aaed6ec39d33f6771969bcf976a20
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Device::CreateDepthStencilState to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateDepthStencilState(::ID3D11Device& receiver, const D3D11_DEPTH_STENCIL_DESC * pDepthStencilDesc, ID3D11DepthStencilState ** ppDepthStencilState) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceStub::CreateDepthStencilState(receiver, pDepthStencilDesc, ppDepthStencilState);
}

} // namespace odx::dri::d3d11::xe::XeLpg
