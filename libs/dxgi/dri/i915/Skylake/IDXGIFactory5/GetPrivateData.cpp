// OpenDX DRI stub generator SHA-256: 14dba98ae6051de72626def40657d0bf1ed508602c9d828d726e629ae28f06e2
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory5::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory5Stub::GetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::Skylake
