// OpenDX DRI stub generator SHA-256: 1097e206f07012bd1113cb8edaed42b2aea744d0cebfb09a72deb6ff585635f9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::SetExceptionMode and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::SetExceptionMode(::ID3D11Device& receiver, unsigned int RaiseFlags) { //@stub
    std::fputs("Method ID3D11Device::SetExceptionMode not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
