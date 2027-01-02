// OpenDX DRI stub generator SHA-256: 2ee2e85751ba24a11bcabe3e22d6be9270e28ac592df1fe1d580880e4bfa4ab1
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11View::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11ViewStub::SetPrivateDataInterface(::ID3D11View& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    std::fputs("Method ID3D11View::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
