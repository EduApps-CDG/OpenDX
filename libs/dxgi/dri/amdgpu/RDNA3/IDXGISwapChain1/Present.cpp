// OpenDX DRI stub generator SHA-256: afdde6c5b7cab0d8d6b0fd6fd31002a7dae2de9dfe4008208704899ec490fd05
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGISwapChain1::Present to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain1Stub::Present(::odx::dri::NativeCall<HRESULT> native, unsigned int syncInterval, unsigned int flags) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGISwapChain1Stub::Present(native, syncInterval, flags);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
