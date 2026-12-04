// OpenDX DRI stub generator SHA-256: aed56eac134d7f59eef9f32df87c16abf52fdc6bb4d08010422625b72de45350
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIAdapter1::GetDesc1 to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc1(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC1 * stubArg0) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIAdapter1Stub::GetDesc1(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
