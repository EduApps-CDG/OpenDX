// OpenDX DRI stub generator SHA-256: 60c631dd458f967240462ec3b98a494f35780c4b0c0b2f8a13872f55bd6e40e7
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
