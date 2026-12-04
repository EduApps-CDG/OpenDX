// OpenDX DRI stub generator SHA-256: d46453d0f619bf057734da791e82dc8341eec831c8c5e4ed389923bdf435cb0c
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3 {

/** Delegates ID3DInclude::Open to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Open(::odx::dri::NativeCall<HRESULT> native, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe2::ID3DIncludeStub::Open(native, type, file, parent, contents, bytes);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3
