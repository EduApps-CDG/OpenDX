// OpenDX DRI stub generator SHA-256: 51af81f608e99fe5f4c294a8306ad3939924ccf76b4ca911f81260cfe4c77706
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DepthStencilState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DepthStencilStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
