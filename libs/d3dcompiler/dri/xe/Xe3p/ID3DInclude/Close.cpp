// OpenDX DRI stub generator SHA-256: 0f5e5760ac657a2c8d332e0e9d681eacfe0691c99d92c451f74fa6b2221b2a09
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3p {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe3::ID3DIncludeStub::Close(native, contents);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3p
