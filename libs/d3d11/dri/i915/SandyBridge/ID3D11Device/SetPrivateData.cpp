// OpenDX DRI stub generator SHA-256: 936fd9f3063fe6fe891b2af687732997762afc9236bd60b1b95d6189372feffc
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11Device::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::SetPrivateData(::ID3D11Device& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    std::fputs("Method ID3D11Device::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::i915::SandyBridge
