// OpenDX DRI stub generator SHA-256: 94321a0448bc75dbe0ed1456c5e0fec6a3e5a8d950fbf03e504d37cce5321313
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGISwapChain3::Present to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::Present(::odx::dri::NativeCall<HRESULT> native, unsigned int syncInterval, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGISwapChain3Stub::Present(native, syncInterval, flags);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
