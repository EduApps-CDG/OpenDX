// OpenDX DRI stub generator SHA-256: 10775f4b70259f5ade0517b4e71c9e16d829d062e5244b3c79475c5cecea9ca3
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory5Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
