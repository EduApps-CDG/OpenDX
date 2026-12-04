// OpenDX DRI stub generator SHA-256: 9a8a3b55a9ea511cbe98a5f28d9f53cd4b0caf8fe19a4d4aadacb14ac2c37837
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
