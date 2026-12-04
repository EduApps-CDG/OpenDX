// OpenDX DRI stub generator SHA-256: 4e819d80af6bbdac5c48dd612fd604430569c10f286ea68d1569ee73c82cb87d
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory4::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory4Stub::GetWindowAssociation(native, stubArg0);
}

} // namespace odx::dri::dxgi::i915::Skylake
