// OpenDX DRI stub generator SHA-256: cb4db56519a1df0baeb90ba41f3b6967613baca1f196a5d3338ede679cb96b04
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Haswell {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::i915::IvyBridge::ID3DIncludeStub::Close(receiver, contents);
}

} // namespace odx::dri::d3dcompiler::i915::Haswell
