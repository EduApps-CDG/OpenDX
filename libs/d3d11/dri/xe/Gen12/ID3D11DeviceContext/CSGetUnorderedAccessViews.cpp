// OpenDX DRI stub generator SHA-256: 1c792f93391b8c17a13c2aeb295a365c61c967d177a7995ab528f3a83e3e090c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::CSGetUnorderedAccessViews and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSGetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView ** ppUnorderedAccessViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSGetUnorderedAccessViews not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
