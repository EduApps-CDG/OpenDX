// OpenDX DRI stub generator SHA-256: e141b9bb044885bda81e87e7d8e6c68de5d0090c1747e2e2130b3354b0af3daa
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::GetType to the previous GPU generation. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::GetType(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
