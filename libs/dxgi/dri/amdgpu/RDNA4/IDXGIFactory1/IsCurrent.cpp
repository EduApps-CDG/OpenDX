// OpenDX DRI stub generator SHA-256: 5ce7d045aeb35b8b078eaa993a11c52872f817d23e3d897f41d4c66d8ad58fe8
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory1Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
