// OpenDX DRI stub generator SHA-256: 0a6b721e04a41b5248f4e9e5d70e9f0cca8655d1599c1d85a3499bafefcbe44c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::xe::Gen12 {

/** Reports an unimplemented ID3DInclude::Open and returns a safe fallback. */
HRESULT WINAPI ID3DIncludeStub::Open(::odx::dri::NativeCall<HRESULT> native, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    std::fputs("Method ID3DInclude::Open not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3dcompiler::xe::Gen12
