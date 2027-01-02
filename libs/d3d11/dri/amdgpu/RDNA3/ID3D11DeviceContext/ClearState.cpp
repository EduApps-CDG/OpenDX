// OpenDX DRI stub generator SHA-256: ba5e916669f57af219fc1104d4e5bdcc7c1c7d5d658d986973f9b640aa92a6e5
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::ClearState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::ClearState(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
