// OpenDX DRI stub generator SHA-256: 81e1439919d2f30f0eb7aeaacc6fefff5ecdd8d7b97be512d2661a520e1f09bb
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGISwapChain3::ResizeBuffers. */
HRESULT WINAPI IDXGISwapChain3Stub::ResizeBuffers(::IDXGISwapChain3& receiver, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_ResizeBuffers(receiver, count, width, height, format, flags);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
