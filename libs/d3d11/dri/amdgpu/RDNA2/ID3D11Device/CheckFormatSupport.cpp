// OpenDX DRI stub generator SHA-256: 04125a210e820e01adacba7dda048a4b961c27cb74912f2b580d59bef8452311
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Device::CheckFormatSupport to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CheckFormatSupport(::ID3D11Device& receiver, DXGI_FORMAT Format, unsigned int * pFormatSupport) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceStub::CheckFormatSupport(receiver, Format, pFormatSupport);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
