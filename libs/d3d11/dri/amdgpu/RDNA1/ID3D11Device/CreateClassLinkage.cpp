// OpenDX DRI stub generator SHA-256: 83764a4c412c032e2694e8d0c367957296890c5fe6ff56c7f326899a5e663a8c
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Device::CreateClassLinkage to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateClassLinkage(::ID3D11Device& receiver, ID3D11ClassLinkage ** ppLinkage) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceStub::CreateClassLinkage(receiver, ppLinkage);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
