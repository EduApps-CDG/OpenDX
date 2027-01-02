// OpenDX DRI stub generator SHA-256: 1e72c45db175ac66ff1c2413faca9ed531ce5248499cfee523a7ff5b84f99737
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::CSGetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSGetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader ** ppComputeShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSGetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
