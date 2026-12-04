// OpenDX DRI stub generator SHA-256: 4ad2cace0f0bbaf85f05ccddb75e10ec3e925796da9386218e3da8a4b161e416
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory5Stub::Release(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
