// OpenDX DRI stub generator SHA-256: 973a619d16b75c1497ca080a24485a1a2230e3030a5250f7748f1b2951f7ad0f
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGISwapChain1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell
