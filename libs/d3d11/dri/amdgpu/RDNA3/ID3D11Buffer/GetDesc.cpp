// OpenDX DRI stub generator SHA-256: 6320eae560688a133dc5dac1c23af5c18337aa386059c373eb1b203533c2d8b7
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11Buffer::GetDesc to the previous GPU generation. */
void WINAPI ID3D11BufferStub::GetDesc(::ID3D11Buffer& receiver, D3D11_BUFFER_DESC * pDesc) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11BufferStub::GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
