// OpenDX DRI stub generator SHA-256: 47d5da0e78bdb84ad35f756c84840811e4450a4c541233e0bc1b7df946add358
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGISwapChain1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
