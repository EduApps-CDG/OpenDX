// OpenDX DRI stub generator SHA-256: 7c8504a30b03fa2dbe241788644221dffe9a5bddbcc6d6f45713b6e9725a783d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceContextStub::SetPrivateData(::ID3D11DeviceContext& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    std::fputs("Method ID3D11DeviceContext::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
