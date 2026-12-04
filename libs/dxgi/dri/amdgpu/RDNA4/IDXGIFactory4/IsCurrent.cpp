// OpenDX DRI stub generator SHA-256: 5a1c8db447a3e8b905c3848ba9eed10cf3a978b68f72f025457e4dc2c2b8e8d5
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory4Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
