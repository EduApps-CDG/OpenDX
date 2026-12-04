// OpenDX DRI stub generator SHA-256: 393605066efc297417beef5270e3ca6d8be2f195774489ca3cadce882c0a932f
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory5::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::SetPrivateDataInterface(::IDXGIFactory5& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory5Stub::SetPrivateDataInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Broadwell
