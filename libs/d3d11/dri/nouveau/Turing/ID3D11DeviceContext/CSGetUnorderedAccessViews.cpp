// OpenDX DRI stub generator SHA-256: a7a9cde677bd35e1a80837a20fc96405d61bfdc7440f2fd4db2b01b270e17e3b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::CSGetUnorderedAccessViews and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSGetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView ** ppUnorderedAccessViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSGetUnorderedAccessViews not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
