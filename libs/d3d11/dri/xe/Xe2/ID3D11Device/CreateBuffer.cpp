// OpenDX DRI stub generator SHA-256: 8fbe9ed3602e15bce87cc844407f3720fdf20163b87655193ea29883ec09f122
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Device::CreateBuffer to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateBuffer(::ID3D11Device& receiver, const D3D11_BUFFER_DESC * pDesc, const D3D11_SUBRESOURCE_DATA * pInitialData, ID3D11Buffer ** ppBuffer) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceStub::CreateBuffer(receiver, pDesc, pInitialData, ppBuffer);
}

} // namespace odx::dri::d3d11::xe::Xe2
