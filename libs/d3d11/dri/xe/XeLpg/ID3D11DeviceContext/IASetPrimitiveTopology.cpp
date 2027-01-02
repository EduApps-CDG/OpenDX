// OpenDX DRI stub generator SHA-256: 27b3130058b89a39c0780fc977a06bf6f707d859630fa2d977a662f327663062
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::IASetPrimitiveTopology to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IASetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY Topology) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::IASetPrimitiveTopology(receiver, Topology);
}

} // namespace odx::dri::d3d11::xe::XeLpg
