// OpenDX DRI stub generator SHA-256: 6a62cd557b0d5fd20ca5145b33c570317f2af575712cd9222f9fc10d3cd4a6ae
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIAdapter1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
