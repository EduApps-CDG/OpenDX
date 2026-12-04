// OpenDX DRI stub generator SHA-256: ba6c3c0620b61c2b18369e130b1d718476e940e16d21bc05b309d838dddeb41a
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Broadwell {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::ID3DInclude& receiver, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::i915::Haswell::ID3DIncludeStub::Close(receiver, contents);
}

} // namespace odx::dri::d3dcompiler::i915::Broadwell
