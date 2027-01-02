// OpenDX DRI stub generator SHA-256: 7842647fb5044acfcbdb6616b4dc715d90dac4ecaaf440f58e3b6c7b078ab55e
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::SetResourceMinLOD to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::SetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, FLOAT MinLOD) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::SetResourceMinLOD(receiver, pResource, MinLOD);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
