// OpenDX DRI stub generator SHA-256: e1c688ba0d38498f14136d01aaafbbe3906f44c0ebff5331199b8b06f4626702
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11RasterizerState::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11RasterizerStateStub::SetPrivateDataInterface(::ID3D11RasterizerState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11RasterizerStateStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::xe::Xe2
