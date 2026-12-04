// OpenDX DRI stub generator SHA-256: 926c4d28d2759ccb09527b16c95535e43ae0ede4efbb92756885a6c7b8fc49da
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGISwapChain3::Release. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_Release(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
