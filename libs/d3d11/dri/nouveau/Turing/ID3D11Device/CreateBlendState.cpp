// OpenDX DRI stub generator SHA-256: 835f2f5bef7f3114a36d5cb58f382d387c57c17ca7add810b4ab8cf1c035e49a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreateBlendState and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateBlendState(::ID3D11Device& receiver, const D3D11_BLEND_DESC * pBlendStateDesc, ID3D11BlendState ** ppBlendState) { //@stub
    std::fputs("Method ID3D11Device::CreateBlendState not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppBlendState) *ppBlendState = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
