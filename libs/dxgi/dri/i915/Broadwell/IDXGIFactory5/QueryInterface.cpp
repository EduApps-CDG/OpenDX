// OpenDX DRI stub generator SHA-256: e516f63a3c5283f6e11dd85c82eaec8817633521ecfb0df6da3ab6d6e40e3998
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory5::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory5Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Broadwell
