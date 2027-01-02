// OpenDX DRI stub generator SHA-256: 18888bd48f8536acd056dd2486287e9874a1218524fb5cc9a361cbf9266bdfaa
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11RasterizerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::Release(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11RasterizerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
