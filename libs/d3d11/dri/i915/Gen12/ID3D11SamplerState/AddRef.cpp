// OpenDX DRI stub generator SHA-256: 78430c81418c13d70a0b7ba368b58c182f22056de3ca7b6cfda10068602c0ade
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11SamplerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11SamplerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
