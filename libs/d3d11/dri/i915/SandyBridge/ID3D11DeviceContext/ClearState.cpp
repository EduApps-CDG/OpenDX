// OpenDX DRI stub generator SHA-256: 0b087c264aed57d12c5a9b22c18343f527681d5b9aa75f4e2191404382a5a55f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::ClearState and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    std::fputs("Method ID3D11DeviceContext::ClearState not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
