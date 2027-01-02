// OpenDX DRI stub generator SHA-256: 716b2cd15b400cc33bab06be7dbab0df09892c7171ba711aeca7320233f574e9
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::Dispatch to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Dispatch(::ID3D11DeviceContext& receiver, unsigned int ThreadGroupCountX, unsigned int ThreadGroupCountY, unsigned int ThreadGroupCountZ) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::Dispatch(receiver, ThreadGroupCountX, ThreadGroupCountY, ThreadGroupCountZ);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
