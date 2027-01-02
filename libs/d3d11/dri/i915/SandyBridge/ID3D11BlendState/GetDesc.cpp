// OpenDX DRI stub generator SHA-256: b389055774f04103be930a3e2cb80526c078a6879729f5dbe6b6a4eae034f4cf
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11BlendState::GetDesc and returns a safe fallback. */
void WINAPI ID3D11BlendStateStub::GetDesc(::ID3D11BlendState& receiver, D3D11_BLEND_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11BlendState::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
