// OpenDX DRI stub generator SHA-256: bb10a25a59c6c6c0b47296a48f9b0d98fa52881a7d92d8d3542eb1c8e70659bc
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::Begin to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Begin(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::Begin(receiver, pAsync);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
