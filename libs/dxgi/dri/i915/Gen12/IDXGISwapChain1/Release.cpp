// OpenDX DRI stub generator SHA-256: 60a599f8961f551f5ca5fdf076bf0cacc338c2ac5d52361fcd34933b715093d3
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGISwapChain1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Gen12
