// OpenDX DRI stub generator SHA-256: ccdceba19cfd90aaf135caad3b77d77cbb59f082c858f714686c5774c9f11782
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory1Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
