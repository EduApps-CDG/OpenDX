// OpenDX DRI stub generator SHA-256: efa243f00c34a418ab9587a75f754d7ce6d88ae98720989b73571ac710bff057
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::IAGetInputLayout to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::IAGetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout ** ppInputLayout) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::IAGetInputLayout(receiver, ppInputLayout);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
