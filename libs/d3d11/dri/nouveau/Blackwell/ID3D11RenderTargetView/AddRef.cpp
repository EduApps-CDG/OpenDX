// OpenDX DRI stub generator SHA-256: 8e943fba57fbeb6bdfb649573a97467c5916bc82d5713db91e2d9a2cb7b45cd7
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11RenderTargetView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::AddRef(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11RenderTargetViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
