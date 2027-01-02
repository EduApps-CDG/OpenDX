// OpenDX DRI stub generator SHA-256: 7444b361d3ceabc9303ec43aa33f147001c30742ba336cb3b074dc0b699dc7d8
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
