// OpenDX DRI stub generator SHA-256: c6cc8e130d45fc1962790bee2080702b5e7040a011d0dc1389dff2a417be312f
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::IDXGISwapChain3& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGISwapChain3Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Skylake
