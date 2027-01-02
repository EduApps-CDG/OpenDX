// OpenDX DRI stub generator SHA-256: 24d237bea7f26ef25b6241789cb1a69cf67b36710f3216ecd042274bb86261b2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11InputLayout::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11InputLayoutStub::SetPrivateData(::ID3D11InputLayout& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    std::fputs("Method ID3D11InputLayout::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
