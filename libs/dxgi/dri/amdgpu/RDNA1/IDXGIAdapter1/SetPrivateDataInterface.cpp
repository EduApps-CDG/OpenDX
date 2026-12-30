// OpenDX DRI stub generator SHA-256: 7d1da1554d956b3f2382dbb7ccee705070c849d756c15705cbd60b3d05b685db
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIAdapter1::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::SetPrivateDataInterface(::IDXGIAdapter1& receiver, REFIID stubArg0, const IUnknown * stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIAdapter1Stub::SetPrivateDataInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
