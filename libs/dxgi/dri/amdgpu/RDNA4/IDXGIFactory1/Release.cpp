// OpenDX DRI stub generator SHA-256: a09123377e108a1a3b618b26effabfcb5de12c4694526bbab4d74a2c08008c0e
#include "../declarations.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA4 {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::amdgpu::RDNA3::IDXGIFactory1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA4
