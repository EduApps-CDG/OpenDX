// OpenDX DRI stub generator SHA-256: 6db8a3e2e07df39f8406586ff57dd8cfbd331ed4f3fe4f87f1df35eafb50105d
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGISwapChain1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
