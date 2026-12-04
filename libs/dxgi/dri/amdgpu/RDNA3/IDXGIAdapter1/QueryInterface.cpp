// OpenDX DRI stub generator SHA-256: 5d3d2832113bba38ce007f0df7a5d969082471ad4a2a5b1fc99d9c38d061926b
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIAdapter1::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::QueryInterface(::IDXGIAdapter1& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIAdapter1Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
