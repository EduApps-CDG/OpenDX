// OpenDX DRI stub generator SHA-256: 291e0a3a96c4a7bfb1b484700e66f21340cd0d29ca428c222275b8339f5fb8d7
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3p {

/** Delegates ID3DInclude::Open to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Open(::ID3DInclude& receiver, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe3::ID3DIncludeStub::Open(receiver, type, file, parent, contents, bytes);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3p
