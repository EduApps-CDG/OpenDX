// OpenDX DRI stub generator SHA-256: 8081c223b3aea31fb916db1e1a5cb6ee8e5939bd9b54fe55a00bd179d58e5a89
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGISwapChain3::GetBuffer. */
HRESULT WINAPI IDXGISwapChain3Stub::GetBuffer(::IDXGISwapChain3& receiver, unsigned int index, REFIID iid, void ** output) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_GetBuffer(receiver, index, iid, output);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
