// OpenDX DRI stub generator SHA-256: 42e9028c48b1ac011dfe26a6b7ec8232baae228503cb1aa72f50c051b6dfa335
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA3 {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA2::IDXGIFactory5Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA3
