// OpenDX DRI stub generator SHA-256: 180d65ae170394ff32fe038f16ed2f0c04c9a0ed17e5c9fbe898b121f8c6ceac
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Texture2D::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11Texture2DStub::SetPrivateDataInterface(::ID3D11Texture2D& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    std::fputs("Method ID3D11Texture2D::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
