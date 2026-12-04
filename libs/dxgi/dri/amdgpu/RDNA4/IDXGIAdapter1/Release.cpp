// OpenDX DRI stub generator SHA-256: 8f52037fdb9e1a906942a7fe17bb3ece4b1ccd7e255f5624d5bdf3d1cb615585
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIAdapter1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
