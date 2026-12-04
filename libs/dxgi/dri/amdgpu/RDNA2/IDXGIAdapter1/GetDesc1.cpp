// OpenDX DRI stub generator SHA-256: 3015877d17c2e8a25a379fc7ccf057234ad8713160d758ec64817f7650a7003f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIAdapter1::GetDesc1. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc1(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC1 * stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_GetDesc1(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
