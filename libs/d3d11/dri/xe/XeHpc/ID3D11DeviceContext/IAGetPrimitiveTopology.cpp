// OpenDX DRI stub generator SHA-256: b5a5113354d7cf642a697bdc0580d16b2a83bb3a0c39592bb81055ac6ac042d4
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::IAGetPrimitiveTopology to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IAGetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY * pTopology) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::IAGetPrimitiveTopology(receiver, pTopology);
}

} // namespace odx::dri::d3d11::xe::XeHpc
