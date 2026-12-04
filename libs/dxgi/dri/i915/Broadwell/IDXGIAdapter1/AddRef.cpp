// OpenDX DRI stub generator SHA-256: 8c91b2b807179b018cde9b933b8953f69db2d6fffa5dea5b295915ef217647a2
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIAdapter1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
