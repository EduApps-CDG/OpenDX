// OpenDX DRI stub generator SHA-256: 3fdbd4d39d5db5e98169427b2974a2a6fbe61f0ac1504ae25b6a0ea5e43bf4cf
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory1::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::GetParent(::IDXGIFactory1& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory1Stub::GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
