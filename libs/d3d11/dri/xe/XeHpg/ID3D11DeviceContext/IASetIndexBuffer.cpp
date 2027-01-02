// OpenDX DRI stub generator SHA-256: e7e77bcbd5afaaae6beea8bb0280e8a732cb198d22bb3a0d8202ea72838f7c49
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::IASetIndexBuffer to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IASetIndexBuffer(::ID3D11DeviceContext& receiver, ID3D11Buffer * pIndexBuffer, DXGI_FORMAT Format, unsigned int Offset) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::IASetIndexBuffer(receiver, pIndexBuffer, Format, Offset);
}

} // namespace odx::dri::d3d11::xe::XeHpg
