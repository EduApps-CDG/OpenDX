// OpenDX DRI stub generator SHA-256: 3838c7d58a5f6c02ab307f2a4b36b5bb7e05d25e4f8b348d0669fbfdbe8f106b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGISwapChain1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Haswell
