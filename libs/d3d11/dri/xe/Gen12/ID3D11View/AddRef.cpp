// OpenDX DRI stub generator SHA-256: b86b53f9b2adf2435b08baf0559daadcf0dca4fc25251262e70fbd2803382645
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11View::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    std::fputs("Method ID3D11View::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
