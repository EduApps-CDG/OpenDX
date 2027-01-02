// OpenDX DRI stub generator SHA-256: 71cc6e921678dcf69585367efcc20f8de6532afa072c222598db5f58a989f2ec
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::CSGetSamplers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSGetSamplers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumSamplers, ID3D11SamplerState ** ppSamplers) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSGetSamplers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
