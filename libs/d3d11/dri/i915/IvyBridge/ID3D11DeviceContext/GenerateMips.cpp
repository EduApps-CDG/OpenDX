// OpenDX DRI stub generator SHA-256: a92ec9e9ba63d1b1a88435f3519b271fac0143e4ffbd039bcab07547a8642c93
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::GenerateMips to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GenerateMips(::ID3D11DeviceContext& receiver, ID3D11ShaderResourceView * pShaderResourceView) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::GenerateMips(receiver, pShaderResourceView);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
