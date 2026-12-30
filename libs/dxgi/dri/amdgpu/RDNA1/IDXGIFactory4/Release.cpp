// OpenDX DRI stub generator SHA-256: e26aa211991d4783f2f3f3f4af1c2b3eaff47ae8e52bef4991eec7a74ec638c3
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIFactory4Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
