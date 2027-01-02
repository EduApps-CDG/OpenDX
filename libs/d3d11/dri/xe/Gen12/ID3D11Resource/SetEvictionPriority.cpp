// OpenDX DRI stub generator SHA-256: b5a59db87f926ad652d8cddbe16b969049ae1ef97f744ee2f6fdc2229ab4c3a8
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11Resource::SetEvictionPriority and returns a safe fallback. */
void WINAPI ID3D11ResourceStub::SetEvictionPriority(::ID3D11Resource& receiver, unsigned int EvictionPriority) { //@stub
    std::fputs("Method ID3D11Resource::SetEvictionPriority not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
