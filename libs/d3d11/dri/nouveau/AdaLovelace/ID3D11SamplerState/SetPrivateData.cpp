// OpenDX DRI stub generator SHA-256: 47df4e31eecd9cf361e0a364ea681d968a3cde4ce1e0a73f3343bffa772b7774
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11SamplerState::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11SamplerStateStub::SetPrivateData(::ID3D11SamplerState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11SamplerStateStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
