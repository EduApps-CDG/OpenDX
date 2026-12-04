// OpenDX DRI stub generator SHA-256: e6a05a0fcd2c5b61b47a40a5aff7e1f8152eb4f470c53d0a13f981d9dc490301
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeHpg {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpPlus::ID3DIncludeStub::Close(native, contents);
}

} // namespace odx::dri::d3dcompiler::xe::XeHpg
