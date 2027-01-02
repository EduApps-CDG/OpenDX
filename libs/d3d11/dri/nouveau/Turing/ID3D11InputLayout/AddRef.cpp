// OpenDX DRI stub generator SHA-256: 4fd5955e06269ccdee5659ac0200e98d6d47b473123d26877b9b42c73d80a308
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11InputLayout::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    std::fputs("Method ID3D11InputLayout::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
