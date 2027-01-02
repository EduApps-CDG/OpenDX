// OpenDX DRI stub generator SHA-256: 187e5097899fc00eb2abd1fecef9fdcbfe216c8b35671b57fe1162c86381d3d9
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::IAGetPrimitiveTopology to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IAGetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY * pTopology) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::IAGetPrimitiveTopology(receiver, pTopology);
}

} // namespace odx::dri::d3d11::xe::Xe3p
