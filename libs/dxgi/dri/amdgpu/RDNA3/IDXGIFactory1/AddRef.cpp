// OpenDX DRI stub generator SHA-256: 0260806aa0ee982e0a511673c7aa6605b9d66c908a7cf709455d48ae282e0f0e
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
