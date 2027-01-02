// OpenDX DRI stub generator SHA-256: 95ebd5510d603947df5ef3d6cffe4306536ca100ba4e16126011c9f08688cc75
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::ClearState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::ClearState(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
