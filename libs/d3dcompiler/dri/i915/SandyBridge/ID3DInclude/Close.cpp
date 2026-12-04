// OpenDX DRI stub generator SHA-256: 72b3dedcbd8bc2ea7e1edd076750daab3103e3d41a41d4ef5bf33839f7ab3cb5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3dcompiler::i915::SandyBridge {

/** Reports an unimplemented ID3DInclude::Close and returns a safe fallback. */
HRESULT WINAPI ID3DIncludeStub::Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) { //@stub
    std::fputs("Method ID3DInclude::Close not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3dcompiler::i915::SandyBridge
