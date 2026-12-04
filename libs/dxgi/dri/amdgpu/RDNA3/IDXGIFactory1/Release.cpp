// OpenDX DRI stub generator SHA-256: 601a65fef27798281337844759af0913256887ad49762e7fb76a234be2d5736f
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory1Stub::Release(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
