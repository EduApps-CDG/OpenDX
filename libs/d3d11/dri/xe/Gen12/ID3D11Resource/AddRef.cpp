// OpenDX DRI stub generator SHA-256: 063b77aae45c3dea9e4ba681983e774c986e18f3008776e87772c1dd47ca458a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Resource::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) { //@stub
    std::fputs("Method ID3D11Resource::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
