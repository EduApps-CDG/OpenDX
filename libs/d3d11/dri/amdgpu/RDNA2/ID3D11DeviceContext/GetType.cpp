// OpenDX DRI stub generator SHA-256: 71e9f4d6da56e642a419eb795277f1b8dd3090f2a82995802d6e2ea548bc0763
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::GetType to the previous GPU generation. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::GetType(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
