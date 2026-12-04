// OpenDX DRI stub generator SHA-256: 8c21699a885dcd662d64926b54ce7ac228849acc2d2618806d04607c5545f099
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory1::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::SetPrivateDataInterface(::IDXGIFactory1& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory1Stub::SetPrivateDataInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Skylake
