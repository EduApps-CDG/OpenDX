// OpenDX DRI stub generator SHA-256: 635bb64bd5f775a7302c51cd1a7ad6a0ab998bbc7d142d14d58baf0d7120280d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::IAGetIndexBuffer to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IAGetIndexBuffer(::ID3D11DeviceContext& receiver, ID3D11Buffer ** pIndexBuffer, DXGI_FORMAT * Format, unsigned int * Offset) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::IAGetIndexBuffer(receiver, pIndexBuffer, Format, Offset);
}

} // namespace odx::dri::d3d11::xe::XeHpc
