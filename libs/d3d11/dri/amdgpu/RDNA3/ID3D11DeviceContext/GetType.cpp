// OpenDX DRI stub generator SHA-256: fc0b875926622f22d7d743f274c95ee297d7117e1598a78828c052a5e9d9bc65
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::GetType to the previous GPU generation. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::GetType(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
