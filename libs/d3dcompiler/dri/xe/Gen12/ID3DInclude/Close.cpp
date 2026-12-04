// OpenDX DRI stub generator SHA-256: 7e86c349be8c25a9c5d8fb1a4a94ee48adccb8f4a9a630447ae40e48e2561f97
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::xe::Gen12 {

/** Reports an unimplemented ID3DInclude::Close and returns a safe fallback. */
HRESULT WINAPI ID3DIncludeStub::Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) { //@stub
    std::fputs("Method ID3DInclude::Close not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3dcompiler::xe::Gen12
