// OpenDX DRI stub generator SHA-256: e32f32053e3a814b448ffc69b488370125af8bcb934fb4ddb2a429ea3b52c5b1
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeHpg {

/** Delegates ID3DInclude::Open to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Open(::ID3DInclude& receiver, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpPlus::ID3DIncludeStub::Open(receiver, type, file, parent, contents, bytes);
}

} // namespace odx::dri::d3dcompiler::xe::XeHpg
