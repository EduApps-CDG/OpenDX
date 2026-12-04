// OpenDX DRI stub generator SHA-256: d4d9b116270eb37a78cfcc1d445f7fc30c0149cec1a3804120f6e70da12f41f2
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory4Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
