// OpenDX DRI stub generator SHA-256: 558989b73ccc9f0a8179813ec41ea8b0cd0fa34df8f09c0d786948ff96353320
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIAdapter1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
