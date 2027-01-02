// OpenDX DRI stub generator SHA-256: 2d7f8933e57dddaa9ab9b8edbaaf523e7b8c36fb477d1c0d406ffa736f753467
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11SamplerState::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    std::fputs("Method ID3D11SamplerState::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::i915::SandyBridge
