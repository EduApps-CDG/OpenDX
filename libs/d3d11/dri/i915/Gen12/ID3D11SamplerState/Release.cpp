// OpenDX DRI stub generator SHA-256: c62c4b9aa3b15554294fc60f8f8d93623cb23ce82c7e098fb149064a05e8a669
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11SamplerState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::Release(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11SamplerStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
