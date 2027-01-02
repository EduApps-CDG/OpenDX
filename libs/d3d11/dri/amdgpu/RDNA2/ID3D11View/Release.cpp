// OpenDX DRI stub generator SHA-256: 8461662e13b41b93e09a687f658719f6bb1843e66b451eb26a5e0578b2ba6d3e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
