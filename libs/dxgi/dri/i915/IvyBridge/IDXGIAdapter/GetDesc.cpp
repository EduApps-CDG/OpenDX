// OpenDX DRI stub generator SHA-256: 63d68119c081d48e895b34bf515df2bae72187796f9911e7f766c8593a82245e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIAdapter::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetDesc(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC * stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIAdapterStub::GetDesc(native, stubArg0);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
