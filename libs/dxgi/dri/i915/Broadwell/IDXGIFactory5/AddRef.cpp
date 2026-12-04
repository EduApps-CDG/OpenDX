// OpenDX DRI stub generator SHA-256: 9b00e3f5cf4ac35888c5bcaf4b9f774594e8504785c723b7eb7a321ec03381e2
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory5Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
