// OpenDX DRI stub generator SHA-256: 61dc00e0ed36f771206d36390e1ea67d15a4a05852354f6ae49e5d8e40f81966
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGISwapChain1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGISwapChain1Stub::Release(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
