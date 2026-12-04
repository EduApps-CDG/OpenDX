// OpenDX DRI stub generator SHA-256: 2e42797259d3b21882a8f1694b799babcc6fef9cb1b308d090928b67d5c12da9
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory5Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
