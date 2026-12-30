// OpenDX DRI stub generator SHA-256: 36d0b60c0f32ac1f1aec4894b93f4aba489674c1c38cefd334eb5a837d0489ab
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIFactory1::AddRef. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
