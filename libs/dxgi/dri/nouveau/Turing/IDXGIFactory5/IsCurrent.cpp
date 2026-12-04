#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::nouveau::Turing {

/** Implements IDXGIFactory5::IsCurrent through the shared native operation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::odx::dri::NativeCall<bool> native) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method IDXGIFactory5::IsCurrent not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::dxgi::nouveau::Turing
