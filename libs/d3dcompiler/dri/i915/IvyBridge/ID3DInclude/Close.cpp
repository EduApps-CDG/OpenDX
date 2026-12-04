// OpenDX DRI stub generator SHA-256: 9c405df64f40948ecfa070412618a78fabd45707306112cc6ef6aea6184dbe05
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::IvyBridge {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::i915::SandyBridge::ID3DIncludeStub::Close(native, contents);
}

} // namespace odx::dri::d3dcompiler::i915::IvyBridge
