// OpenDX DRI stub generator SHA-256: 048bb6ff8cc5e7cef3fa5caf0cc02e4f38b3fff99c72f5eaafc3716f3294a771
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
