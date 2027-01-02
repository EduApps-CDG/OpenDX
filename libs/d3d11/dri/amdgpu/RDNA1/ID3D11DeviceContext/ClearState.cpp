// OpenDX DRI stub generator SHA-256: 4465990e16c161450ea3dc8b1108b807cd20845dfbe64f82c897ddab72fbcd59
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::ClearState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::ClearState(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
