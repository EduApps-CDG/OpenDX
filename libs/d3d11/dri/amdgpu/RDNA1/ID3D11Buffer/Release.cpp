// OpenDX DRI stub generator SHA-256: 432e5b512cf4327c9e63041bd89be20e485f70b9ac726556d37e05c505747723
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Buffer::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11BufferStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
