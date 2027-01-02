// OpenDX DRI stub generator SHA-256: f2f82bfe09b52de2425b22829f604c84362029c3b66cffea251341383aaeeb8a
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
