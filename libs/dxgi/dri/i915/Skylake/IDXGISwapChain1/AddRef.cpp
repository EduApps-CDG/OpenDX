// OpenDX DRI stub generator SHA-256: dc5e22dc8b527de354efe1fbeef85b5a9ab4eacd3c2a1268a3fad59617493038
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGISwapChain1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Skylake
