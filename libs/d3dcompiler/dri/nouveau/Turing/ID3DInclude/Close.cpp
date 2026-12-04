// OpenDX DRI stub generator SHA-256: d27c451d5af741af30193b02167a60b3b5c17bf1578f40c89eb43e704d6ff4e9
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::nouveau::Turing {

/** Reports an unimplemented ID3DInclude::Close and returns a safe fallback. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    std::fputs("Method ID3DInclude::Close not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3dcompiler::nouveau::Turing
