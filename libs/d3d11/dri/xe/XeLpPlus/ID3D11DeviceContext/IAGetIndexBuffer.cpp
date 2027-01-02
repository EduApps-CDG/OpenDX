// OpenDX DRI stub generator SHA-256: dd75deb13a5767ab05c182b07095e8c1aea98603f76faac48651100e973269ab
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::IAGetIndexBuffer to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IAGetIndexBuffer(::ID3D11DeviceContext& receiver, ID3D11Buffer ** pIndexBuffer, DXGI_FORMAT * Format, unsigned int * Offset) { //@stub
    ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::IAGetIndexBuffer(receiver, pIndexBuffer, Format, Offset);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
