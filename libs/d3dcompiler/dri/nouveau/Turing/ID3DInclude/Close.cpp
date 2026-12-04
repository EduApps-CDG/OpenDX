// OpenDX DRI stub generator SHA-256: 3186bfce3e01339fb8ba6da3aa7a0dc3c92236c4e562f2cf6db505020d972887
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::nouveau::Turing {

/** Reports an unimplemented ID3DInclude::Close and returns a safe fallback. */
HRESULT WINAPI ID3DIncludeStub::Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) { //@stub
    std::fputs("Method ID3DInclude::Close not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3dcompiler::nouveau::Turing
