// OpenDX DRI stub generator SHA-256: b3ac4d4371ea6f028403ec3a26060fa2aeb81c56e57d05572ceeb6e284fa8c7c
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe2 {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpg::ID3DIncludeStub::Close(native, contents);
}

} // namespace odx::dri::d3dcompiler::xe::Xe2
