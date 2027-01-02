// OpenDX DRI stub generator SHA-256: 8b0ec37a9ebcf8962997c59981d41c2e0fd23188e0a34be4c3ce138ff4399c80
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::IASetIndexBuffer to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IASetIndexBuffer(::ID3D11DeviceContext& receiver, ID3D11Buffer * pIndexBuffer, DXGI_FORMAT Format, unsigned int Offset) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::IASetIndexBuffer(receiver, pIndexBuffer, Format, Offset);
}

} // namespace odx::dri::d3d11::xe::Xe3p
