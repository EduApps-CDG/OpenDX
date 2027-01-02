// OpenDX DRI stub generator SHA-256: f790726703d8c493e1710c89b70c9876818950e92663a73655d86737c5e9f080
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
