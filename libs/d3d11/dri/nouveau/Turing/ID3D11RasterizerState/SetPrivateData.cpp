// OpenDX DRI stub generator SHA-256: 323ae80c5332aa0fb1e19121edfeab813b04043143b307b27874ce59e802c566
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11RasterizerState::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI ID3D11RasterizerStateStub::SetPrivateData(::ID3D11RasterizerState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    std::fputs("Method ID3D11RasterizerState::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
