// OpenDX DRI stub generator SHA-256: 6646227718b3ce72c0a0daebecb9a7a699a970fd0ed00cb695507d63e064407b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11SamplerState::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11SamplerStateStub::SetPrivateData(::ID3D11SamplerState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    std::fputs("Method ID3D11SamplerState::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
