// OpenDX DRI stub generator SHA-256: 47feea38872bb01add2382b83409469951e7c6491a44abdef48a04d4046f1797
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIFactory1Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
