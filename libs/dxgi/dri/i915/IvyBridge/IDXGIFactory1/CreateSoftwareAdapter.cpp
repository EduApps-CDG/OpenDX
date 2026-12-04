// OpenDX DRI stub generator SHA-256: ca281a4038df805731a6e3cec6772c242d129769eba401235f91a654cbd34845
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory1::CreateSoftwareAdapter to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::CreateSoftwareAdapter(::odx::dri::NativeCall<HRESULT> native, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory1Stub::CreateSoftwareAdapter(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
