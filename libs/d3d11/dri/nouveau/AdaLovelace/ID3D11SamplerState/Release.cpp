// OpenDX DRI stub generator SHA-256: b60d6afd5ecdd54013806cb57fd53ae7721473871c160331a0dc19e1038d54e0
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
