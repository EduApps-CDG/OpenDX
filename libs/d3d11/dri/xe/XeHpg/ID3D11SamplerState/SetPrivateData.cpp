// OpenDX DRI stub generator SHA-256: 10c52aed49fec75e21abe20e51c46defa6328d79284e78768e1ee9dfdea53021
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11SamplerState::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11SamplerStateStub::SetPrivateData(::ID3D11SamplerState& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11SamplerStateStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeHpg
