// OpenDX DRI stub generator SHA-256: c440ba8b2f271cc76722f120c3397aab5882ce72bb2930a32d8154664bfc1d85
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DepthStencilState::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilStateStub::SetPrivateData(::ID3D11DepthStencilState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DepthStencilStateStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
