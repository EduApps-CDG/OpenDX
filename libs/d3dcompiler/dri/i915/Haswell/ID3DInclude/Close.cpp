// OpenDX DRI stub generator SHA-256: 4e886f012812d18176c6fb91cdaa03c95022bad5980393f6e07f529a4e2fa365
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Haswell {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::i915::IvyBridge::ID3DIncludeStub::Close(native, contents);
}

} // namespace odx::dri::d3dcompiler::i915::Haswell
