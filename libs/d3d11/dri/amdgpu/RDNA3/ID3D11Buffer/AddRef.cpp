// OpenDX DRI stub generator SHA-256: 5ec97ce7d3a00911749ed9a0d19b1006b7dfe543943582f5cf27149635a1f748
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
