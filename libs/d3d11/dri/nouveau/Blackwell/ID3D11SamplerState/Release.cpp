// OpenDX DRI stub generator SHA-256: ab3c4861bc9de3f72bfedca02b7f0495ed53c29c9dfe07235f9aa119c026f746
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
