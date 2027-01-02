// OpenDX DRI stub generator SHA-256: eee0552483eda079d21424dad12e4ac6bfa1e2cb901c65445a3b451cd875cdc2
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::GenerateMips to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GenerateMips(::ID3D11DeviceContext& receiver, ID3D11ShaderResourceView * pShaderResourceView) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::GenerateMips(receiver, pShaderResourceView);
}

} // namespace odx::dri::d3d11::i915::Haswell
