// OpenDX DRI stub generator SHA-256: 38e99800bb52b027234d8f72d8efcf1e60f208b904d511f13d949027ea128a66
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIAdapter1::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::QueryInterface(::IDXGIAdapter1& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIAdapter1Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
