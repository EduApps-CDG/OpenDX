// OpenDX DRI stub generator SHA-256: cd594bfed06c25e933bde2538705d4311a5df5c01a7d8b284585083402221ad7
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGISwapChain3::GetCurrentBackBufferIndex to the previous GPU generation. */
unsigned int WINAPI IDXGISwapChain3Stub::GetCurrentBackBufferIndex(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGISwapChain3Stub::GetCurrentBackBufferIndex(receiver);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
