// OpenDX DRI stub generator SHA-256: d064f130728b1dcfe494270b4283d0eafd56e3f52d20d695af269c52bbf61d01
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe2 {

/** Delegates ID3DInclude::Open to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Open(::odx::dri::NativeCall<HRESULT> native, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpg::ID3DIncludeStub::Open(native, type, file, parent, contents, bytes);
}

} // namespace odx::dri::d3dcompiler::xe::Xe2
