// OpenDX DRI stub generator SHA-256: 43aa7e95b0b3d3c96b236ea8d7fc4b003bb4b201301633185f907ab762f206d9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::xe::Gen12 {

/** Reports an unimplemented ID3DInclude::Close and returns a safe fallback. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    std::fputs("Method ID3DInclude::Close not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3dcompiler::xe::Gen12
