// OpenDX DRI stub generator SHA-256: 2cb2278b9fcf306be8b601a40470ecc6107662a5e6eca1d1239e8385d39316e9
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGISwapChain3Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Skylake
