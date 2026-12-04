// OpenDX DRI stub generator SHA-256: 7cd1cc03e4d542b5adbd1a137b643e70d9d99881149698c5953db95ca01bda22
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::nouveau::Turing {

/** Reports an unimplemented ID3DInclude::Open and returns a safe fallback. */
HRESULT WINAPI ID3DIncludeStub::Open(::odx::dri::NativeCall<HRESULT> native, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    std::fputs("Method ID3DInclude::Open not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3dcompiler::nouveau::Turing
