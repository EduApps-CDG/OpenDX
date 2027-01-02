// OpenDX DRI stub generator SHA-256: 4a2ff97a5c2edb67436c17e6ffe1a4199fe3e8ac70686426618ce0ea7e41d9b4
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::GSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::GSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::i915::IceLake
