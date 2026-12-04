// OpenDX DRI stub generator SHA-256: 27f4e3c546221ccde7788f2e0e40a7794a487577478f5b92f853006fd3f278f9
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIAdapter1::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::SetPrivateDataInterface(::IDXGIAdapter1& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIAdapter1Stub::SetPrivateDataInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Gen12
