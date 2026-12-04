// OpenDX DRI stub generator SHA-256: a901cd321ab834fc6e7a459a3b794354e0f267ab5c47e8e1a7856e95b01c04d0
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactoryStub::GetWindowAssociation(native, stubArg0);
}

} // namespace odx::dri::dxgi::i915::Skylake
