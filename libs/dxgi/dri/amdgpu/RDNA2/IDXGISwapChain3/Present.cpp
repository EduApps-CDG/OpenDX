// OpenDX DRI stub generator SHA-256: bb4a8a8f315e06fa719377e413b85bfdc41fd5a1f33cfdd9889dd47c0b462602
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGISwapChain3::Present. */
HRESULT WINAPI IDXGISwapChain3Stub::Present(::IDXGISwapChain3& receiver, unsigned int syncInterval, unsigned int flags) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_Present(receiver, syncInterval, flags);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
