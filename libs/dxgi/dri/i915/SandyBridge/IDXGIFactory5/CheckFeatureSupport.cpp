#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::i915::SandyBridge {

/** Implements IDXGIFactory5::CheckFeatureSupport through the shared native operation. */
HRESULT WINAPI IDXGIFactory5Stub::CheckFeatureSupport(::odx::dri::NativeCall<HRESULT> native, DXGI_FEATURE feature, void * data, unsigned int size) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method IDXGIFactory5::CheckFeatureSupport not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::i915::SandyBridge
