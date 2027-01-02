// OpenDX DRI stub generator SHA-256: 1fb277586809b6be668314bc5f65f48c7b3aea58b0115e0676210a2925954732
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Device::CheckCounterInfo to the previous GPU generation. */
void WINAPI ID3D11DeviceStub::CheckCounterInfo(::ID3D11Device& receiver, D3D11_COUNTER_INFO * pCounterInfo) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceStub::CheckCounterInfo(receiver, pCounterInfo);
}

} // namespace odx::dri::d3d11::xe::XeHpc
