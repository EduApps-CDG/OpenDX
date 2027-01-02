// OpenDX DRI stub generator SHA-256: e4f9cd0b0eff9862c8d8a3b2b959bc4b0d274e731f967e4321ce981ea4898922
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
