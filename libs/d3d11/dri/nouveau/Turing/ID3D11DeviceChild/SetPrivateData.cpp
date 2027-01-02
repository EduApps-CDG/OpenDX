// OpenDX DRI stub generator SHA-256: b2756741b2b8b8bb1219fb50abeaca108e59111ecc855b7014891b5091766718
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceChild::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceChildStub::SetPrivateData(::ID3D11DeviceChild& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    std::fputs("Method ID3D11DeviceChild::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
