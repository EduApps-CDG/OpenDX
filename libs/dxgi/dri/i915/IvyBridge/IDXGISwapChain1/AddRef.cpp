// OpenDX DRI stub generator SHA-256: 1574cc2e97768026fd91e168d30237a26a7c11fbb67e207441af4094d765d71e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGISwapChain1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
