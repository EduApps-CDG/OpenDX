// OpenDX DRI stub generator SHA-256: c217b55f89305b9f70eabb8aefe16f1aa678f3399720ac616d3c4e519349e263
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11SamplerState::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11SamplerStateStub::AddRef(::ID3D11SamplerState& receiver) { //@stub
    std::fputs("Method ID3D11SamplerState::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
