// OpenDX DRI stub generator SHA-256: 23f3394cdb0a61464ddead27d0f1873fc57a94f66be31916bdf9eb05dbf74e93
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
