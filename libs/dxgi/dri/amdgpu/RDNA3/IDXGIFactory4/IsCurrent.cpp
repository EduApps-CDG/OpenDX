// OpenDX DRI stub generator SHA-256: a96f3f36f678658b39fe218befdc610f145b21caef8dd1046b598e35226c6edc
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory4Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
