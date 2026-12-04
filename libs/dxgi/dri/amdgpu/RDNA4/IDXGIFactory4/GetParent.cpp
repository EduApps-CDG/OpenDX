// OpenDX DRI stub generator SHA-256: 1f7142c3d172677df54bbd591620a274765f7bac9d0428b2d817e9e0a1fa2dc1
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory4::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::GetParent(::IDXGIFactory4& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory4Stub::GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
