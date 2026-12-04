// OpenDX DRI stub generator SHA-256: 59517b0639991e6b1baf1576268d0feb72bad1ad82790c5fc9b14fe979490aab
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory1Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
