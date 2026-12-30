// OpenDX DRI stub generator SHA-256: d7e691b48573cd350defd1ec445510695803f8c9f20170a6316fec9cbe50159e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGISwapChain1::Release. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
