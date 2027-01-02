// OpenDX DRI stub generator SHA-256: 3dece1c74920fac4ac7561df23fa9c279c312fde6836c9cb61dc5a9e3cd5571e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::SOSetTargets to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::SOSetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer *const * ppSOTargets, const unsigned int * pOffsets) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::SOSetTargets(receiver, NumBuffers, ppSOTargets, pOffsets);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
