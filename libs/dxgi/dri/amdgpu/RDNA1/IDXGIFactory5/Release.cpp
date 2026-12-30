// OpenDX DRI stub generator SHA-256: c3ad92befbb904f927fbe64847f4c50b0c0ec3492c5b15dbe35b5484b1fdbafa
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIFactory5Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
