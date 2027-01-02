// OpenDX DRI stub generator SHA-256: 80299795bcd93b1f21ab133cda8961fd76579acbb54f69a00a3bf95a862543e1
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11SamplerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11SamplerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
