// OpenDX DRI stub generator SHA-256: f515a69dbd41a738a7b40da58eaa3a4b4071b6a3c44e1f5a20c63a8be66bee6a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGISwapChain1::AddRef. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
