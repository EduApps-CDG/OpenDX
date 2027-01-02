// OpenDX DRI stub generator SHA-256: 76e0c03044b164b4cabe77cec37972b4939a7f016f01bfc366f57b3c3337dec4
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::IAGetPrimitiveTopology to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IAGetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY * pTopology) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::IAGetPrimitiveTopology(receiver, pTopology);
}

} // namespace odx::dri::d3d11::xe::Xe2
