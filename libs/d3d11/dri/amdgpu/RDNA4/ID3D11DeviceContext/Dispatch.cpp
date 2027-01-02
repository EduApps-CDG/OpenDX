// OpenDX DRI stub generator SHA-256: 61ff7f3e6693176d77041b8a5c3afb0b59ecdf275d38fdf53f1cf95f7c2745a6
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::Dispatch to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Dispatch(::ID3D11DeviceContext& receiver, unsigned int ThreadGroupCountX, unsigned int ThreadGroupCountY, unsigned int ThreadGroupCountZ) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::Dispatch(receiver, ThreadGroupCountX, ThreadGroupCountY, ThreadGroupCountZ);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
