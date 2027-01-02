// OpenDX DRI stub generator SHA-256: 95568486354da73307099a484731fba43c179d110c8bceb0bfbe41a0f867d358
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceChild::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceChildStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
