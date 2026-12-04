// OpenDX DRI stub generator SHA-256: efc1dd0e28155f44895fd9ec7e653738637455a72c6b2f12c66bb8b44037c56f
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGISwapChain3Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
