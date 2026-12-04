// OpenDX DRI stub generator SHA-256: 4b98b473441f2828f2ae796477fa390f099dea5d76bbcc1ebff7f25468c569e8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGISwapChain1::QueryInterface. */
HRESULT WINAPI IDXGISwapChain1Stub::QueryInterface(::IDXGISwapChain1& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
