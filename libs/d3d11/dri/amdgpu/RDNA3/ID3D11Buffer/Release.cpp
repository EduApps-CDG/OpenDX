// OpenDX DRI stub generator SHA-256: 8590345e6d154e4ae4acb83abba8d3a4702f147af22d694563a204fa8461b654
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
