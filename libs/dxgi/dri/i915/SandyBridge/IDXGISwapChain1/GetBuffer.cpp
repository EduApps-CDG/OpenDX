// OpenDX DRI stub generator SHA-256: b2e1cd2dab4e470b655303718e1178316e5dc3cd63386f259b684d7156f7b13a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGISwapChain1::GetBuffer. */
HRESULT WINAPI IDXGISwapChain1Stub::GetBuffer(::IDXGISwapChain1& receiver, unsigned int index, REFIID iid, void ** output) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_GetBuffer(receiver, index, iid, output);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
