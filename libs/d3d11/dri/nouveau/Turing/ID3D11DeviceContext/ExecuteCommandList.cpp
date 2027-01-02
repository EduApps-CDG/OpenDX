// OpenDX DRI stub generator SHA-256: d346e883557cd541e509d8913bbb16a9ff5fb8d72319b4439387d9f85aad0d4e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::ExecuteCommandList and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ExecuteCommandList(::ID3D11DeviceContext& receiver, ID3D11CommandList * pCommandList, bool RestoreContextState) { //@stub
    std::fputs("Method ID3D11DeviceContext::ExecuteCommandList not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
