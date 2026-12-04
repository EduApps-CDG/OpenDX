#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::i915::SandyBridge {

/** Implements IDXGIAdapter1::GetDesc through the shared native operation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC * stubArg0) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method IDXGIAdapter1::GetDesc not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::i915::SandyBridge
