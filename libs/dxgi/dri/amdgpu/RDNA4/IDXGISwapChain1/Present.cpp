// OpenDX DRI stub generator SHA-256: 97c55b27cf9d3b8573e7de64c77c416400a1c78dc722371a615e65ffb690fe98
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGISwapChain1::Present to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::Present(::odx::dri::NativeCall<HRESULT> native, unsigned int syncInterval, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGISwapChain1Stub::Present(native, syncInterval, flags);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
