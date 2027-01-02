// OpenDX DRI stub generator SHA-256: 6b25e58568657189f26f6ba2ba6f7e3d433d6a6cb0f1f1d6cece46fe37ad20fd
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11View::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    std::fputs("Method ID3D11View::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
