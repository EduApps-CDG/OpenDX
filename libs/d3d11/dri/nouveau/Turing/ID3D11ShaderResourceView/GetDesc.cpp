// OpenDX DRI stub generator SHA-256: efab012f97f6b84a4b82dd16c64be7708332f4da54085174877b53e0aab6c865
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11ShaderResourceView::GetDesc and returns a safe fallback. */
void WINAPI ID3D11ShaderResourceViewStub::GetDesc(::ID3D11ShaderResourceView& receiver, D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
