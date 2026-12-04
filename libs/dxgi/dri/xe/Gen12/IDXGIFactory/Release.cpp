#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::xe::Gen12 {

/** Implements IDXGIFactory::Release through the shared native operation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::odx::dri::NativeCall<unsigned long> native) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method IDXGIFactory::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::dxgi::xe::Gen12
