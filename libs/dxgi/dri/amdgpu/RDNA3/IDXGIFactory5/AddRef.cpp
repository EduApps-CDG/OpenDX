// OpenDX DRI stub generator SHA-256: 209e8dc11ce5a8b1242186bdca80252b9ebb394f61f4ff2b57c016a9288f2edb
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory5Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
