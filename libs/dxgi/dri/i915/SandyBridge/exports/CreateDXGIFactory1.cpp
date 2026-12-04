#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::i915::SandyBridge {

/** Implements CreateDXGIFactory1 through the shared native operation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method CreateDXGIFactory1 not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (factory) *factory = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::i915::SandyBridge
