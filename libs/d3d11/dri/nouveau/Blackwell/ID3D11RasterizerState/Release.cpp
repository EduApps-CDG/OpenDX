// OpenDX DRI stub generator SHA-256: f620e4661fb0f8e770af1cc9f41d82f0a0f2361e199c4e72ffed22a4ca99cc35
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11RasterizerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11RasterizerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
