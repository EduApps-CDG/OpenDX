// OpenDX DRI stub generator SHA-256: 61183f7d12acb60e88f2379f2d04bca58c03858f86c031a379d97a04bcec3391
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGISwapChain1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Skylake
