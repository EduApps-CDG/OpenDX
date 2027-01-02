// OpenDX DRI stub generator SHA-256: 7de157ccdaf13b0a065ef20adfdec4d81d30eae904f5c2d77eb67294aab260c4
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11Device::CheckCounterInfo to the previous GPU generation. */
void WINAPI ID3D11DeviceStub::CheckCounterInfo(::ID3D11Device& receiver, D3D11_COUNTER_INFO * pCounterInfo) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceStub::CheckCounterInfo(receiver, pCounterInfo);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
