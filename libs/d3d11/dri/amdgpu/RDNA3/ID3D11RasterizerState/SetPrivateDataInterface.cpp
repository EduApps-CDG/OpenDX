// OpenDX DRI stub generator SHA-256: ff3411988e862459880f357863557fbad5a031d57159e9c3a4547df9b841a010
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11RasterizerState::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11RasterizerStateStub::SetPrivateDataInterface(::ID3D11RasterizerState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11RasterizerStateStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
