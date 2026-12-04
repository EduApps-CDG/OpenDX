#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::i915::SandyBridge {

/** Implements IDXGIFactory5::AddRef through the shared native operation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method IDXGIFactory5::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::dxgi::i915::SandyBridge
