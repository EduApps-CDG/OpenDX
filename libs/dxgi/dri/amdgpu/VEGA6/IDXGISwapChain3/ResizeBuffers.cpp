// OpenDX DRI stub generator SHA-256: 1c5b0aae58f2b6f6686de882a68a35fee12052d53cf9327d25e633b262bfdc93
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGISwapChain3::ResizeBuffers. */
HRESULT WINAPI IDXGISwapChain3Stub::ResizeBuffers(::IDXGISwapChain3& receiver, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_ResizeBuffers(receiver, count, width, height, format, flags);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
