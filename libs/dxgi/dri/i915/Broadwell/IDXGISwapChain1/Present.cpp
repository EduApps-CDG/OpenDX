// OpenDX DRI stub generator SHA-256: cd07a5e553b59b0c69c4e11bb8e7be34765f3b6e806ec4c23d352dc47d4e8792
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGISwapChain1::Present to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::Present(::IDXGISwapChain1& receiver, unsigned int syncInterval, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGISwapChain1Stub::Present(receiver, syncInterval, flags);
}

} // namespace odx::dri::dxgi::i915::Broadwell
