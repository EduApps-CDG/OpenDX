// OpenDX DRI stub generator SHA-256: b838685f354ef694d63e912edee44f63a94444a495f9a4df8508e2b03cc82739
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIAdapter1::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIAdapter1Stub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Gen12
