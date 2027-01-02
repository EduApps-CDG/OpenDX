// OpenDX DRI stub generator SHA-256: b0e16381ec9e5ee8545bb39e87fe19de8fd03803c7aa3fcfb36d90b166c16a4d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11View::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11ViewStub::SetPrivateData(::ID3D11View& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    std::fputs("Method ID3D11View::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
