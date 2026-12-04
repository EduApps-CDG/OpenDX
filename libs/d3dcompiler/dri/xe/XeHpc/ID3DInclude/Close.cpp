// OpenDX DRI stub generator SHA-256: baf9a6b56ed2a2ae8ffcfc7a229c6f52bf5922f3705b9868a27de8a8efdcb7d9
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeHpc {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpg::ID3DIncludeStub::Close(native, contents);
}

} // namespace odx::dri::d3dcompiler::xe::XeHpc
