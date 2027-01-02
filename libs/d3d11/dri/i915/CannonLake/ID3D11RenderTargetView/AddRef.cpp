// OpenDX DRI stub generator SHA-256: 2a4a67f5b1fd0c67c80b9fe6333ef560ae0d79c7b66448a5c374ffda05119749
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11RenderTargetView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RenderTargetViewStub::AddRef(::ID3D11RenderTargetView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11RenderTargetViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
