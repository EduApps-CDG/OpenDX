// OpenDX DRI stub generator SHA-256: e8ffd7599ed011a492c55d2c3864805bcce2571b33bec219f22ec7e8e4d99d60
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIAdapter1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
