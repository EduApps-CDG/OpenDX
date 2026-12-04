// OpenDX DRI stub generator SHA-256: 9bd22fd5a8f03de9c1b58d5b1036261388a1bdbeec682e9c20c1559c15249317
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory4Stub::Release(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
