// OpenDX DRI stub generator SHA-256: 12b33c0387f1da8af0991e9ee928355668eb297237897cd6bec990f4899e9d53
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::ExecuteCommandList and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ExecuteCommandList(::ID3D11DeviceContext& receiver, ID3D11CommandList * pCommandList, bool RestoreContextState) { //@stub
    std::fputs("Method ID3D11DeviceContext::ExecuteCommandList not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
