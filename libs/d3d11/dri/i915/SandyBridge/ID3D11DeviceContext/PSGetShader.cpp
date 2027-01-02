// OpenDX DRI stub generator SHA-256: 21406c9ce7a82ef8950fc97e44d915ea90f783625b0bc72d98bfd6de9e0b7dec
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::PSGetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::PSGetShader(::ID3D11DeviceContext& receiver, ID3D11PixelShader ** ppPixelShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::PSGetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
