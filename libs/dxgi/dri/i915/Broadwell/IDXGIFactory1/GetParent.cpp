// OpenDX DRI stub generator SHA-256: ead65e1a1a7a95a15cb310f2919e8da5de291db8a0cda5b9920a8c85e8d67335
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory1::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory1Stub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Broadwell
