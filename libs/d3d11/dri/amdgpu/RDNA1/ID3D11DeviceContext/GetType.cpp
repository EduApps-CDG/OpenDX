// OpenDX DRI stub generator SHA-256: a7c25bad7b2f906e166a9cbd94bbe0424ca6d38af5c6b470f6b027b136a2a2fd
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::GetType to the previous GPU generation. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::GetType(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
