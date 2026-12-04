// OpenDX DRI stub generator SHA-256: 48c1bdb5003d38ac2327a63a0506b60dd96e3a7b8fb87e01ce5bb657020af3d2
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGISwapChain1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::CannonLake
