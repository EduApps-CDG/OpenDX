// OpenDX DRI stub generator SHA-256: a6c8357a684efc39cbc9cc4ada8359f04b9891d160d70a3d2c5cfa520bcf401d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::i915::SandyBridge {

/** Reports an unimplemented ID3DInclude::Open and returns a safe fallback. */
HRESULT WINAPI ID3DIncludeStub::Open(::ID3DInclude& receiver, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    std::fputs("Method ID3DInclude::Open not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3dcompiler::i915::SandyBridge
