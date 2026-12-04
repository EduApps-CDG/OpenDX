// OpenDX DRI stub generator SHA-256: 24cd09aa705e595e8371c36930a7cdcee070ac7ac9859166e056268897f32b2e
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory1Stub::Release(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
