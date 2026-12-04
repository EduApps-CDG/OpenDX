// OpenDX DRI stub generator SHA-256: 0b6fc3898426cd5df683960d2e36dfd0a8aac6c5ee89673fd4534cc65ae3b998
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGISwapChain3::AddRef. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::IDXGISwapChain3& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
