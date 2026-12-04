// OpenDX DRI stub generator SHA-256: d80b561ba75f48a914e537efa5d8d873f68d5f3233247715b320bacf636cddac
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGISwapChain3Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
