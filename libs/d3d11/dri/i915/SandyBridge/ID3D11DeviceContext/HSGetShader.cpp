// OpenDX DRI stub generator SHA-256: aafc59b26827183b880b7564a5a141b8a00e2c0e5ff35d68e97aa4ffc87f6563
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::HSGetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::HSGetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader ** ppHullShader, ID3D11ClassInstance ** ppClassInstances, unsigned int * pNumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::HSGetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
