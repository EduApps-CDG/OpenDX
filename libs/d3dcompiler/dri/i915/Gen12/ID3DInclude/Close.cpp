// OpenDX DRI stub generator SHA-256: 3be88eb889236b39282cc7b45fea15957e493b37d0dfdca9a05e95ee19dcfafc
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Gen12 {

/** Delegates ID3DInclude::Close to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) { //@stub
    return ::odx::dri::d3dcompiler::i915::IceLake::ID3DIncludeStub::Close(native, contents);
}

} // namespace odx::dri::d3dcompiler::i915::Gen12
