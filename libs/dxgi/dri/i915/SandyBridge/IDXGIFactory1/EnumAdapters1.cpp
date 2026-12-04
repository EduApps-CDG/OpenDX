#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::i915::SandyBridge {

/** Implements IDXGIFactory1::EnumAdapters1 through the shared native operation. */
HRESULT WINAPI IDXGIFactory1Stub::EnumAdapters1(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method IDXGIFactory1::EnumAdapters1 not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::i915::SandyBridge
