// OpenDX DRI stub generator SHA-256: af21feeaf57c730d6a628c66865333313332acdd396be9bc0fadd2f455d6ce1e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGISwapChain3::GetCurrentBackBufferIndex to the previous GPU generation. */
unsigned int WINAPI IDXGISwapChain3Stub::GetCurrentBackBufferIndex(::odx::dri::NativeCall<unsigned int> native) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGISwapChain3Stub::GetCurrentBackBufferIndex(native);
}

} // namespace odx::dri::dxgi::i915::IceLake
