// OpenDX DRI stub generator SHA-256: 2b2bf79dbbabda645547a7573402083c6d99eca236d15339082e8a06f6b72385
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGISwapChain1::Release. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_Release(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
