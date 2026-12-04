// OpenDX DRI stub generator SHA-256: 8184419288313102cfb6ad4eac461f4ba038a545353cd92f2adea1f06b12846b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIAdapter1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
