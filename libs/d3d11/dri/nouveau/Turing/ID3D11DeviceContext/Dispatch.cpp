// OpenDX DRI stub generator SHA-256: 153978d049d7278ac27666cfb3e6aa646808edfa46820431e51c3d9901680a71
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::Dispatch and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::Dispatch(::ID3D11DeviceContext& receiver, unsigned int ThreadGroupCountX, unsigned int ThreadGroupCountY, unsigned int ThreadGroupCountZ) { //@stub
    std::fputs("Method ID3D11DeviceContext::Dispatch not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
