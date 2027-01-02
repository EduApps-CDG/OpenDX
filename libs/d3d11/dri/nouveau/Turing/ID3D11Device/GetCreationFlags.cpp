// OpenDX DRI stub generator SHA-256: e0357fe3277f3fec69cf28990883155ec71946c9cd6ee60334ecea8974d5fd59
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::GetCreationFlags and returns a safe fallback. */
unsigned int WINAPI ID3D11DeviceStub::GetCreationFlags(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::GetCreationFlags not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
