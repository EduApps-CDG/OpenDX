// OpenDX DRI stub generator SHA-256: a9f7f36b1e7433e0040471ef792acb2da78ea6b49b0428d5c80549fb041dfc86
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGISwapChain3Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Gen12
