// OpenDX DRI stub generator SHA-256: ef119e1c74c8da72604071c727e4da7ce2f99b437867c7898ee07f430d4cb76b
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::SOGetTargets to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::SOGetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer ** ppSOTargets) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::SOGetTargets(receiver, NumBuffers, ppSOTargets);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
