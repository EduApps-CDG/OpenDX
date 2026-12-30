// OpenDX DRI stub generator SHA-256: 1848b9ae4a1a74e085b9dd408a97b3d5bf0ed10f1d925c532e9fd254b4e5fea2
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DPixelShader9::AddRef and returns a safe fallback. */
unsigned long WINAPI IDirect3DPixelShader9Stub::AddRef(::IDirect3DPixelShader9& receiver) { //@stub
    std::fputs("Method IDirect3DPixelShader9::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d9::nouveau::Turing
