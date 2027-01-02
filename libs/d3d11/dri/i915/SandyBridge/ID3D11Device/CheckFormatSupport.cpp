// OpenDX DRI stub generator SHA-256: 4a5d66024629bcaa915ed67dab5942ed9905d730b9d170a73a3824da6db08ad7
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::CheckFormatSupport and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CheckFormatSupport(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int * pFormatSupport) { //@stub
    std::fputs("Method ID3D11Device::CheckFormatSupport not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
