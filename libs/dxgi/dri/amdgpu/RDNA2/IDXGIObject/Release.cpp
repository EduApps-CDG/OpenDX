#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Implements IDXGIObject::Release through the shared native operation. */
unsigned long WINAPI IDXGIObjectStub::Release(::odx::dri::NativeCall<unsigned long> native) {
    // Use the supported native implementation without duplicating object state.
    if (native) return native();
    std::fputs("Method IDXGIObject::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
