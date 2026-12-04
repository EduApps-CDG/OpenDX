// OpenDX DRI stub generator SHA-256: 5bd46c7a6155259f6981ed5d736efa994bc6aa29431c52a7f961f406a58d3574
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
