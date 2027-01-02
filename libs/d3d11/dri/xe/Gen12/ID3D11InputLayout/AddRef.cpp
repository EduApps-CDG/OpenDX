// OpenDX DRI stub generator SHA-256: c7f9b28e8a27ce902a5d2b2713c89d73fce08ddc885ad7a148a31899005fdcd9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11InputLayout::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    std::fputs("Method ID3D11InputLayout::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::xe::Gen12
