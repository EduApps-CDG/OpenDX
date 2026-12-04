// OpenDX DRI stub generator SHA-256: bb130dc8552aa2887c835258a587e8fcdd2100a46eb86d55502a914682d99ade
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory1::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory1Stub::SetPrivateDataInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Skylake
