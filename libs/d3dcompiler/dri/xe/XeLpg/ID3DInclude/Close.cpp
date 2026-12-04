// OpenDX DRI stub generator SHA-256: 5d3a742eb7df810459a331131a0ae85757958f4040ec5f7423067b09a6bdc57c
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpg {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpc::ID3DIncludeStub::Close(receiver, contents);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpg
