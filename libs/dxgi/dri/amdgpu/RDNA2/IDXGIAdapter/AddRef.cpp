#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Implements IDXGIAdapter::AddRef through the shared native operation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::odx::dri::NativeCall<unsigned long> native) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method IDXGIAdapter::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
