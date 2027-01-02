// OpenDX DRI stub generator SHA-256: 1561b32fdd6e08f998d4330fe711c4b5514c9e5c94ccb5c63a952edb691bb53d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::IASetPrimitiveTopology to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IASetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY Topology) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::IASetPrimitiveTopology(receiver, Topology);
}

} // namespace odx::dri::d3d11::xe::XeHpc
