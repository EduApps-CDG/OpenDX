// OpenDX DRI stub generator SHA-256: 50875f97e8acbedc780cac2c572929296b1888389d3553ee8e6d402bc634b630
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
