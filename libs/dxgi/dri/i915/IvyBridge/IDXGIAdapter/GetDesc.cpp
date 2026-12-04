// OpenDX DRI stub generator SHA-256: 893419c1fabeea9cb4f5cabf810512ee1221956d2de6ce93b1e7fdd912b1953b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIAdapter::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::GetDesc(::IDXGIAdapter& receiver, DXGI_ADAPTER_DESC * stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIAdapterStub::GetDesc(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
