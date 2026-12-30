// OpenDX DRI stub generator SHA-256: 0f499b68029c2bd1ca26a64874da9b6a9fa3035c25d1ce2381bd8caf1d3f3af8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGISwapChain1::QueryInterface. */
HRESULT WINAPI IDXGISwapChain1Stub::QueryInterface(::IDXGISwapChain1& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
