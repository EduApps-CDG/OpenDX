// OpenDX DRI stub generator SHA-256: cae3f91d5e788c68db30bb54758239c0128baa7785962bb36f3cd3a66c54c394
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGISwapChain3::Present to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::Present(::IDXGISwapChain3& receiver, unsigned int syncInterval, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGISwapChain3Stub::Present(receiver, syncInterval, flags);
}

} // namespace odx::dri::dxgi::i915::Gen12
