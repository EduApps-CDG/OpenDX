// OpenDX DRI stub generator SHA-256: 997bf7e936c7eb5084aac5449728cbf68007bb6169de149ffc16d0b7c84c305e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::IAGetInputLayout to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IAGetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout ** ppInputLayout) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::IAGetInputLayout(receiver, ppInputLayout);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
