// OpenDX DRI stub generator SHA-256: f0da72364b858905b0684b5d2778420fbd5b108f0bce508e68b64c1f1bf0360c
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory4Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell
