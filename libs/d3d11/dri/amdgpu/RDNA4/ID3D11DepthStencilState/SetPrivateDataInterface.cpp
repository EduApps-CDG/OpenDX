// OpenDX DRI stub generator SHA-256: b415a422093acc54c85f702e49e05f18c38b44139cb5f9f7f23b121f445730d4
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DepthStencilState::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilStateStub::SetPrivateDataInterface(::ID3D11DepthStencilState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DepthStencilStateStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
