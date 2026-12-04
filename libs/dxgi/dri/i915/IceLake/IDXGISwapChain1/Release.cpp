// OpenDX DRI stub generator SHA-256: 747b73b24827d9df5691742359ad83f66325113b48ca7d1ce6131007f4f38c02
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGISwapChain1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::IceLake
