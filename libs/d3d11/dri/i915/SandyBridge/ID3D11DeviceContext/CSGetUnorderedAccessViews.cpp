// OpenDX DRI stub generator SHA-256: 0324b903b4df861d34214486e3ad606b845e3ce6742fe1a73e5d8c5df97da828
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::CSGetUnorderedAccessViews and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSGetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView ** ppUnorderedAccessViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSGetUnorderedAccessViews not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
