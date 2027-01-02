// OpenDX DRI stub generator SHA-256: 030d8797382c11bfa22b809b2ea4f412c6e3539e135bd81f7fb1e32a0dd2a398
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::GetPrivateData(::ID3D11Device& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    std::fputs("Method ID3D11Device::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
