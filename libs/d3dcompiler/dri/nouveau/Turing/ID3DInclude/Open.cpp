// OpenDX DRI stub generator SHA-256: 03965f6ea22ec7c99de7ba1a0f75be15ded747ca9be8b6405f28a58ada235569
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::nouveau::Turing {

/** Reports an unimplemented ID3DInclude::Open and returns a safe fallback. */
HRESULT WINAPI ID3DIncludeStub::Open(::ID3DInclude& receiver, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    std::fputs("Method ID3DInclude::Open not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3dcompiler::nouveau::Turing
