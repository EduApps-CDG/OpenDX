// OpenDX DRI stub generator SHA-256: 184b528c256a6eb5ce980f6dca24e8b4f1075dae1a99ecec1a33388a8ff42601
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIFactory5::CheckFeatureSupport. */
HRESULT WINAPI IDXGIFactory5Stub::CheckFeatureSupport(::IDXGIFactory5& receiver, DXGI_FEATURE feature, void * data, unsigned int size) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_CheckFeatureSupport(receiver, feature, data, size);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
