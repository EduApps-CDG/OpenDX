// OpenDX DRI stub generator SHA-256: 01b0faed55c3e42ac9c1229a62e95df53d3b28a684637a2ee4c74f42adb18088
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CreateBlendState and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateBlendState(::ID3D11Device& receiver, const D3D11_BLEND_DESC * pBlendStateDesc, ID3D11BlendState ** ppBlendState) { //@stub
    std::fputs("Method ID3D11Device::CreateBlendState not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppBlendState) *ppBlendState = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
