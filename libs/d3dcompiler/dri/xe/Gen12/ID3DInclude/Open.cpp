// OpenDX DRI stub generator SHA-256: 02c0c10ad894ec85d62143537114a0c10112a13ce27416735df4c46feac44285
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::xe::Gen12 {

/** Reports an unimplemented ID3DInclude::Open and returns a safe fallback. */
HRESULT WINAPI ID3DIncludeStub::Open(::ID3DInclude& receiver, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    std::fputs("Method ID3DInclude::Open not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3dcompiler::xe::Gen12
