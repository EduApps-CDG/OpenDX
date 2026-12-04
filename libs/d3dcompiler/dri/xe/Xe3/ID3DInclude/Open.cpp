// OpenDX DRI stub generator SHA-256: 9b39a83370801e86a5df75e3d7fa0b2ffaa1a9f7d76d2d33b2b513975d497e6a
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3 {

/** Delegates ID3DInclude::Open to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Open(::ID3DInclude& receiver, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe2::ID3DIncludeStub::Open(receiver, type, file, parent, contents, bytes);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3
