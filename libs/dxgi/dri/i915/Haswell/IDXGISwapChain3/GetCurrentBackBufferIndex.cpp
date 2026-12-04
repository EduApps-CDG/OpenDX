// OpenDX DRI stub generator SHA-256: 583cec3043bdf4487868ff2bba590c2ced3d58a0344ec1dd7657634ad69618ce
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGISwapChain3::GetCurrentBackBufferIndex to the previous GPU generation. */
unsigned int WINAPI IDXGISwapChain3Stub::GetCurrentBackBufferIndex(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGISwapChain3Stub::GetCurrentBackBufferIndex(receiver);
}

} // namespace odx::dri::dxgi::i915::Haswell
