// OpenDX DRI stub generator SHA-256: 4a7630cde09167db08e58491789682af32163a900d0e64a6cc8190441660cf70
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::ClearState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::ClearState(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
