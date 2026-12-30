// OpenDX DRI stub generator SHA-256: 2eca20feffd60987271a64113bc336a8c5179b97bd1dcf95ff9f81dfa6a0ed96
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIFactory1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
