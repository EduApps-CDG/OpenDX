// OpenDX DRI stub generator SHA-256: 31fb93e62ad813b22e363bfa92dc2e4621d962cfa78eafe97618ae1daee95bae
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory5::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::EnumAdapters(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory5Stub::EnumAdapters(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Broadwell
