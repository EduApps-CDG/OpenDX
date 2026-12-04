// OpenDX DRI stub generator SHA-256: 1ec9e13367b4a7c4ade00a923e11ae3979d692a0eeb96cef281ec1ffe00a7959
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGISwapChain1Stub::Release(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
