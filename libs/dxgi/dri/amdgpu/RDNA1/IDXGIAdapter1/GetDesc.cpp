// OpenDX DRI stub generator SHA-256: b2c8e18b373e2c87e7483257066382189c0bc6c5f88e59cba2a87402970f65f9
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIAdapter1::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC * stubArg0) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIAdapter1Stub::GetDesc(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
