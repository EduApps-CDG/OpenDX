// OpenDX DRI stub generator SHA-256: 2e11b13ab3d807593da8118367edfe847a6b00ef14ced3e0b362d09463017dd1
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Gen12
