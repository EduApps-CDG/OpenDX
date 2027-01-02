// OpenDX DRI stub generator SHA-256: 1a21cbcca55031fba2003aadafd56b8d7643701b30176f0842812d9ea7dff169
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11BlendState::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11BlendStateStub::SetPrivateDataInterface(::ID3D11BlendState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11BlendStateStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::Xe3p
