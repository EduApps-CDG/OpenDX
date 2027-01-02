// OpenDX DRI stub generator SHA-256: 66fafe7bf375ddcc4640f0bf4add43e1cc18176cd9fdb3f7c8b40ede32747ed1
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11RenderTargetView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::AddRef(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11RenderTargetViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
