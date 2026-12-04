// OpenDX DRI stub generator SHA-256: da0f3effd9fb2035c857cfc2b2406a008f9e5a462fc1a0a3091405a35d8affc4
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGISwapChain3::GetBuffer to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::GetBuffer(::IDXGISwapChain3& receiver, unsigned int index, REFIID iid, void ** output) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGISwapChain3Stub::GetBuffer(receiver, index, iid, output);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
