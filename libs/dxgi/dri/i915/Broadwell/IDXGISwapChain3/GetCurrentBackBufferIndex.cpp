// OpenDX DRI stub generator SHA-256: ae76a6ad8219c4e50908d5054ae9b0425a2b5bd9a5e2ad4f4d9bbf87e63c7024
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGISwapChain3::GetCurrentBackBufferIndex to the previous GPU generation. */
unsigned int WINAPI IDXGISwapChain3Stub::GetCurrentBackBufferIndex(::odx::dri::NativeCall<unsigned int> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGISwapChain3Stub::GetCurrentBackBufferIndex(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
