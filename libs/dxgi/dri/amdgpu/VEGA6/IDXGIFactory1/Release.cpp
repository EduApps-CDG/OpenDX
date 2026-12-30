// OpenDX DRI stub generator SHA-256: 5c4c8397bf01ca2d117f01ae77d462b102a9cb0b44cb0896983551a014e4be3d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIFactory1::Release. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
