// OpenDX DRI stub generator SHA-256: f5fa5e0235f38c6f19dc52d2180e36ccbf7f0ed2b0406d23a4a51904772614a3
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGISwapChain3Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
