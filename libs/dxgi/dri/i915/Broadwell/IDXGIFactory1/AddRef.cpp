// OpenDX DRI stub generator SHA-256: 237c266cb524316ceeaedd2f5e129eea65a663afd7c50c8bd31b3ffa4e9ed451
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
