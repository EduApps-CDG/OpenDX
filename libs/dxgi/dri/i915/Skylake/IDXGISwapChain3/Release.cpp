// OpenDX DRI stub generator SHA-256: 3661c3c4a7fdb7663008663c42b8c2d59b16c5bc2ecc8401bacfac2037ce7b4f
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGISwapChain3Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
