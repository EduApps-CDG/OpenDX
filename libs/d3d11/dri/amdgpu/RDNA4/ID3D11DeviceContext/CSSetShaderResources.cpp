// OpenDX DRI stub generator SHA-256: 0b8d95d5fe882ba3fb056413a3be01ca0d3654b004f97c7095a7e807d604ba23
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DeviceContext::CSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DeviceContextStub::CSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
