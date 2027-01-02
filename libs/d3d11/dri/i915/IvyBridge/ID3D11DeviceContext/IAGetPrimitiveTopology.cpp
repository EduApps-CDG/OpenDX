// OpenDX DRI stub generator SHA-256: a4bde35a7c3e369f2a775c3ddc0e6292fb5528cfc07661c27cfa24fe58ba620e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::IAGetPrimitiveTopology to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IAGetPrimitiveTopology(::ID3D11DeviceContext& receiver, D3D11_PRIMITIVE_TOPOLOGY * pTopology) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::IAGetPrimitiveTopology(receiver, pTopology);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
