// OpenDX DRI stub generator SHA-256: ca8d686d3049b9b51c6b7bb8a95e467b0ebfdce668c12dda160ba38d6dddb1aa
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::i915::SandyBridge {

/** Reports an unimplemented ID3DInclude::Close and returns a safe fallback. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    std::fputs("Method ID3DInclude::Close not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3dcompiler::i915::SandyBridge
