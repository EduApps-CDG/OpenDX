// OpenDX DRI stub generator SHA-256: f213b12fdf7d996b19297b1ea8eed50a36159e31d70c2c38c3ba1127eaa1a275
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
