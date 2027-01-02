// OpenDX DRI stub generator SHA-256: 90359821e3dfc7c0f2575bd5a924cbf18eeb513af3b74ce15eb8b5ec74cb3992
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::QueryInterface(::ID3D11DeviceContext& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
