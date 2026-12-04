// OpenDX DRI stub generator SHA-256: 13addc4b744579dc09f3ae2ebe5c2694e449d307d3f74b7f27d857525b8333e2
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory5Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
