// OpenDX DRI stub generator SHA-256: cd9a6579d8b04d787078528d956fb5c905894d5784ceccfb61476ffd8d77c5b5
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::Flush to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::Flush(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
