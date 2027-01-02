// OpenDX DRI stub generator SHA-256: 6373141b6b4947c38fc4a8b8861ea19d0ac33f00fa896f4fb06a657ab89db79f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Texture2D::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11Texture2DStub::SetPrivateData(::ID3D11Texture2D& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    std::fputs("Method ID3D11Texture2D::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
