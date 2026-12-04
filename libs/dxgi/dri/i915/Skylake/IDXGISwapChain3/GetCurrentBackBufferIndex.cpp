// OpenDX DRI stub generator SHA-256: 299dd723b82506b187d36ea0a98b9ce073bc0b26321f3ae105bc817cb26527fc
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGISwapChain3::GetCurrentBackBufferIndex to the previous GPU generation. */
unsigned int WINAPI IDXGISwapChain3Stub::GetCurrentBackBufferIndex(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGISwapChain3Stub::GetCurrentBackBufferIndex(receiver);
}

} // namespace odx::dri::dxgi::i915::Skylake
