// OpenDX DRI stub generator SHA-256: 9efa96c4c9c8c773003b5214c753a75dc471835be0af597d8b224eaf9c6daddc
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA1 {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::VEGA6::IDXGIFactory5Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA1
