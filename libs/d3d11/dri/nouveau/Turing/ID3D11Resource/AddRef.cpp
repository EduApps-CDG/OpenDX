// OpenDX DRI stub generator SHA-256: 7bc970f52ab84dfe6d224b1c91738962dd6fd687900c2e7ce54e963e6ab3713d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Resource::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    std::fputs("Method ID3D11Resource::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
