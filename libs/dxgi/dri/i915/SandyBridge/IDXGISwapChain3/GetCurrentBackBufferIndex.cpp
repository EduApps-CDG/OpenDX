// OpenDX DRI stub generator SHA-256: ef41bd7827cc3bd6afb70bb3f8193484dc03411e7bc6e9128a8ceb3ca2826deb
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGISwapChain3::GetCurrentBackBufferIndex. */
unsigned int WINAPI IDXGISwapChain3Stub::GetCurrentBackBufferIndex(::IDXGISwapChain3& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_GetCurrentBackBufferIndex(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
