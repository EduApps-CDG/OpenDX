// OpenDX DRI stub generator SHA-256: 2af9435bd43e5078c8fc6cae2ad870f28375dd8c239ad2c7a556b42b73f97d7d
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGISwapChain3::GetBuffer to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::GetBuffer(::IDXGISwapChain3& receiver, unsigned int index, REFIID iid, void ** output) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGISwapChain3Stub::GetBuffer(receiver, index, iid, output);
}

} // namespace odx::dri::dxgi::i915::Broadwell
