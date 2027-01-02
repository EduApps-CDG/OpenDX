// OpenDX DRI stub generator SHA-256: c5a81496d4d617c43ce6ff695c186c7ec217b56f417b833b68385e23ff55c54c
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::SOGetTargets to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::SOGetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer ** ppSOTargets) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::SOGetTargets(receiver, NumBuffers, ppSOTargets);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
