// OpenDX DRI stub generator SHA-256: 774725aa3946c185bf063a1f8f6f7470a9d28442a90905bc8caad7140494b715
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIFactory1::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory1Stub::QueryInterface(::IDXGIFactory1& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIFactory1Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
