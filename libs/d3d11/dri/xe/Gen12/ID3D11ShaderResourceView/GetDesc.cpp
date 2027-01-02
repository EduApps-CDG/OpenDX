// OpenDX DRI stub generator SHA-256: 0703bf9ad5c737e235fb8f558b29fdca8a10742c8c982e50679d47aec9e5e609
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11ShaderResourceView::GetDesc and returns a safe fallback. */
void WINAPI ID3D11ShaderResourceViewStub::GetDesc(::ID3D11ShaderResourceView& receiver, D3D11_SHADER_RESOURCE_VIEW_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11ShaderResourceView::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
