// OpenDX DRI stub generator SHA-256: 0a08562a4fcda38474f5b447b99845b61d830a735d6c17c871fdfcf44f636169
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11ShaderResourceView::GetDesc and returns a safe fallback. */
void WINAPI ID3D11ShaderResourceViewStub::GetDesc(::ID3D11ShaderResourceView& receiver, D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
