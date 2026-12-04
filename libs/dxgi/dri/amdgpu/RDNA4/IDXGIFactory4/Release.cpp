// OpenDX DRI stub generator SHA-256: 5e536472b9205d376c03e4a7dc236f10c9be4041d1df8729e2cc5f6aacebae8b
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory4Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
