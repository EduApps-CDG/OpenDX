// OpenDX DRI stub generator SHA-256: 85107ea214c1d46e5d8f4d2a88dfdf2123eb3c7f0e04b436959a5ce1f3d379c5
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGISwapChain1::Present to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::Present(::IDXGISwapChain1& receiver, unsigned int syncInterval, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGISwapChain1Stub::Present(receiver, syncInterval, flags);
}

} // namespace odx::dri::dxgi::i915::Gen12
