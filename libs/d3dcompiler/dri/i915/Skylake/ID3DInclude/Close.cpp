// OpenDX DRI stub generator SHA-256: 687c58634bceb797e81a285e152a2ec9f8ff29de8c95299401eed1e454d65624
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Skylake {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::i915::Broadwell::ID3DIncludeStub::Close(native, contents);
}

} // namespace odx::dri::d3dcompiler::i915::Skylake
