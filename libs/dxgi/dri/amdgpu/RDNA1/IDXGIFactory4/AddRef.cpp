// OpenDX DRI stub generator SHA-256: 62bb3e7153ef782e1283717cdfa6b6564389bcfee9da6325b6df4d174daccaee
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIFactory4Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
