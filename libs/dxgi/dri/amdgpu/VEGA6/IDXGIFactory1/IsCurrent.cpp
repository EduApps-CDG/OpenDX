// OpenDX DRI stub generator SHA-256: bf4d3f6f64c4c34909525e7b0dc6c73314e4e22b3bd29304fab7ae16e5231233
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIFactory1::IsCurrent. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
