// OpenDX DRI stub generator SHA-256: 41978b1e896ab9988c344e39f52b3b0b3a4729f933e9e2e99d620338eb0db26e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIAdapter1::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC * stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIAdapter1Stub::GetDesc(native, stubArg0);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
