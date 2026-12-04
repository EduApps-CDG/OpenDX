#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::i915::SandyBridge {

/** Implements IDXGISwapChain1::AddRef through the shared native operation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method IDXGISwapChain1::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::dxgi::i915::SandyBridge
