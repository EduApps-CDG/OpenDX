// OpenDX DRI stub generator SHA-256: fa33944a3a1c69efcccb2b7aa29f654c6aceb24939e1089774ed1923407d46bc
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11RasterizerState::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11RasterizerStateStub::SetPrivateData(::ID3D11RasterizerState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11RasterizerStateStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
