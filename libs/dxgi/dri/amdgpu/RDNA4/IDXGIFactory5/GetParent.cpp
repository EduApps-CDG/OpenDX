// OpenDX DRI stub generator SHA-256: 718d632969edace00879ada97c4986058403d7984082cf150b77a82e5dc8ff01
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory5::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::GetParent(::IDXGIFactory5& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory5Stub::GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
