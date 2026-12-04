// OpenDX DRI stub generator SHA-256: cee5b7c2b8f4a83b194412402cbee4204184dd6f8c6ce26f46802cb439d7c331
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory5Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Skylake
