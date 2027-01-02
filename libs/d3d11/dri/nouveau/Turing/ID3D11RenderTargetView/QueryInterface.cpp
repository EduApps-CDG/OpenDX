// OpenDX DRI stub generator SHA-256: d97a3013efdb4c1434740dbb408def5190839534cc89c43750aab425390bde44
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11RenderTargetView::QueryInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11RenderTargetViewStub::QueryInterface(::ID3D11RenderTargetView& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    std::fputs("Method ID3D11RenderTargetView::QueryInterface not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
