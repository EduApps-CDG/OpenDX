#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::i915::SandyBridge {

/** Implements IDXGIAdapter::Release through the shared native operation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::odx::dri::NativeCall<unsigned long> native) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method IDXGIAdapter::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::dxgi::i915::SandyBridge
