// OpenDX DRI stub generator SHA-256: c70021bc64a4f1f4e6e87249ce2f00fcdf492c0388ac2a7b765b961eb9ef0ac1
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIAdapter1::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIAdapter1Stub::GetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::Gen12
