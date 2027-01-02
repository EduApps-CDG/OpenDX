// OpenDX DRI stub generator SHA-256: 4a7d421f4457e4e973f4a3c92376d03914a224e2031d7fe4682bec5251fa5e08
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11SamplerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11SamplerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
