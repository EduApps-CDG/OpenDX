// OpenDX DRI stub generator SHA-256: af94f60e521e6fd82876e04040c3d7117f04cb063ac5ebe1463065b368d0c302
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory5Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
