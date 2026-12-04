// OpenDX DRI stub generator SHA-256: 1cd365d0982222683c0d8a6427a8444b0f99382b7c8e5e58257d53fd0d416ae2
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory4::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::SetPrivateData(::IDXGIFactory4& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory4Stub::SetPrivateData(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
