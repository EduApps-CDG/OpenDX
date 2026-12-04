// OpenDX DRI stub generator SHA-256: e99e2bb1c731bfb12133a6c908e43507f33e4207283abfa45c336800a3d122d4
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGISwapChain1::Present to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::Present(::IDXGISwapChain1& receiver, unsigned int syncInterval, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGISwapChain1Stub::Present(receiver, syncInterval, flags);
}

} // namespace odx::dri::dxgi::i915::Skylake
