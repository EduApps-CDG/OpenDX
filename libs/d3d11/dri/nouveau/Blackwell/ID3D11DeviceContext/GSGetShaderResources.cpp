// OpenDX DRI stub generator SHA-256: 233610fc322b3c08000c715e1c4494011e743c56a22150fc7ed371a4b2a44cad
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::GSGetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::GSGetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
