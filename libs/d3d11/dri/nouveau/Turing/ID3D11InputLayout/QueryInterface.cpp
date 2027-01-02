// OpenDX DRI stub generator SHA-256: 1173a8d998f98ae09fa106d4fe17e7687a2f62c8a7ee672c27c62ab46ac64cda
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11InputLayout::QueryInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11InputLayoutStub::QueryInterface(::ID3D11InputLayout& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    std::fputs("Method ID3D11InputLayout::QueryInterface not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
