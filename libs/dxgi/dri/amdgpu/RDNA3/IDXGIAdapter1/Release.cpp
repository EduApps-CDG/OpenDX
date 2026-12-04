// OpenDX DRI stub generator SHA-256: 7b7f01a7da86b32b53ea77434a3f6816ddcfb6e7b7e61e07ba8b67c91dc4debc
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIAdapter1Stub::Release(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
