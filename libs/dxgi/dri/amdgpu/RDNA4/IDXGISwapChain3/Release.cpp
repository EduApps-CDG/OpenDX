// OpenDX DRI stub generator SHA-256: 500fbbc5e2636a3c48fda8f1429eab1dfd54b6eb548851e1b740b9d1310a954e
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGISwapChain3::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGISwapChain3Stub::Release(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
