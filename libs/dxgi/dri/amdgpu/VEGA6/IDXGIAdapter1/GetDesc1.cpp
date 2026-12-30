// OpenDX DRI stub generator SHA-256: 2e2948764be55d5865e13c907a6be0edacc2a388225803ec949f5b4219cdba96
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIAdapter1::GetDesc1. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc1(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC1 * stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_GetDesc1(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
