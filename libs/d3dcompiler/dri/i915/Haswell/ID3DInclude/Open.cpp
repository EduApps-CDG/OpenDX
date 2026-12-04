// OpenDX DRI stub generator SHA-256: ff85964a9dde3f3be372a74b8e1909e84c13dc77195e3b4740e916fef100e077
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Haswell {

/** Delegates ID3DInclude::Open to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Open(::odx::dri::NativeCall<HRESULT> native, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    return ::odx::dri::d3dcompiler::i915::IvyBridge::ID3DIncludeStub::Open(native, type, file, parent, contents, bytes);
}

} // namespace odx::dri::d3dcompiler::i915::Haswell
