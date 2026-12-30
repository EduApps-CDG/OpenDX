// OpenDX DRI stub generator SHA-256: c1961817d74bb6fe23542777f4698d03fb90a46f0461f9d95d29bb0eb0f842fd
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIAdapter1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
