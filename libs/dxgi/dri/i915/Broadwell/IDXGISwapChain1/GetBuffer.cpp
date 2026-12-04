// OpenDX DRI stub generator SHA-256: ed30160b031bd1ba0202715077f09993d3d75821498690dde79632ac8f77f637
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGISwapChain1::GetBuffer to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::GetBuffer(::IDXGISwapChain1& receiver, unsigned int index, REFIID iid, void ** output) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGISwapChain1Stub::GetBuffer(receiver, index, iid, output);
}

} // namespace odx::dri::dxgi::i915::Broadwell
