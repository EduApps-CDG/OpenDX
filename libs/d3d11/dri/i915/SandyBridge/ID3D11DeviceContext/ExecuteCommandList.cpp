// OpenDX DRI stub generator SHA-256: bd17e90bd4516fd85e5408bcf5e389bc879b2a6586f9ad57411524af9248648e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::ExecuteCommandList and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::ExecuteCommandList(::ID3D11DeviceContext& receiver, ID3D11CommandList * pCommandList, bool RestoreContextState) { //@stub
    std::fputs("Method ID3D11DeviceContext::ExecuteCommandList not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
