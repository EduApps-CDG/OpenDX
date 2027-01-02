// OpenDX DRI stub generator SHA-256: 96af093c7730e156bfe24e579b688fbb866458773bb5eada7ac8a8507bddd49d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11RenderTargetView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::AddRef(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11RenderTargetViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
