// OpenDX DRI stub generator SHA-256: f9110adf5635a63a34dafad00f6846686c595eb117ee07335e9b1c648f1b88de
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpg {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpc::ID3DIncludeStub::Close(native, contents);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpg
