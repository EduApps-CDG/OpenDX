// OpenDX DRI stub generator SHA-256: 47e2394dbe040d9b824ea696a152be1ab3cfc7d2fc5b22a103037c579715cf72
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGISwapChain1::Release. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::IDXGISwapChain1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
