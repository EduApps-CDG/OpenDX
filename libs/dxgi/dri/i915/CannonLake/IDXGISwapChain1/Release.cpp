// OpenDX DRI stub generator SHA-256: d1b9d6fe2e21ec1d17bbbbcc33c052a1300347f84321e53370a67c0d91f7f45f
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGISwapChain1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::CannonLake
