// OpenDX DRI stub generator SHA-256: a671f737c39f868ae2b5ce5fdb9c2f94c8183976b43777b7d093709590abd82e
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::CannonLake {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::i915::Skylake::ID3DIncludeStub::Close(native, contents);
}

} // namespace odx::dri::d3dcompiler::i915::CannonLake
