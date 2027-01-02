// OpenDX DRI stub generator SHA-256: b47bf19f6d4e076d02b113e0608920f386c770a063fd93a885ad11e3ca6b405f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::Dispatch and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::Dispatch(::ID3D11DeviceContext& receiver, unsigned int ThreadGroupCountX, unsigned int ThreadGroupCountY, unsigned int ThreadGroupCountZ) { //@stub
    std::fputs("Method ID3D11DeviceContext::Dispatch not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
