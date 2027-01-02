// OpenDX DRI stub generator SHA-256: f9aa5835fe11f6ca41237c0cf6774c6d52b2547de02f2d3b61a069e1fc4aec98
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11Device::CreateCounter to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateCounter(::ID3D11Device& receiver, const D3D11_COUNTER_DESC * pCounterDesc, ID3D11Counter ** ppCounter) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceStub::CreateCounter(receiver, pCounterDesc, ppCounter);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
