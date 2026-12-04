// OpenDX DRI stub generator SHA-256: 9a79155d36258a95835c472461b6ca19268df3e28cceabc786895ebe8a7489e0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGISwapChain1::Present. */
HRESULT WINAPI IDXGISwapChain1Stub::Present(::IDXGISwapChain1& receiver, unsigned int syncInterval, unsigned int flags) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_Present(receiver, syncInterval, flags);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
