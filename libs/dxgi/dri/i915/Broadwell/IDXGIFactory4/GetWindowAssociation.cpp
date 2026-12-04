// OpenDX DRI stub generator SHA-256: ed7f9642173f4c378f7cce8378d090adc343749ce074ffbad73c9168fddf31f6
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory4::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory4Stub::GetWindowAssociation(native, stubArg0);
}

} // namespace odx::dri::dxgi::i915::Broadwell
