// OpenDX DRI stub generator SHA-256: d50d306fb2e585388785acc21a586a2caddc1ea9914a7a7835fe56ea2e58916b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory4Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
