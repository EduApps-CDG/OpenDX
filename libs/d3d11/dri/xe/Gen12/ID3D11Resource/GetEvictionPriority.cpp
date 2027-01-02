// OpenDX DRI stub generator SHA-256: d050c9af548d93fcf7a2db1edb60cf7cb0b8344e72d950b9c803f7e524926690
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Resource::GetEvictionPriority and returns a safe fallback. */
unsigned int WINAPI ID3D11ResourceStub::GetEvictionPriority(::ID3D11Resource& receiver) { //@stub
    std::fputs("Method ID3D11Resource::GetEvictionPriority not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
