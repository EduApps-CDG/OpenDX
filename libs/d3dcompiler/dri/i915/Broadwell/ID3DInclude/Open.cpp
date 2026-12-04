// OpenDX DRI stub generator SHA-256: 18d1b60d1c5e250bbcb1dfe15acffc1bde686560d0ac05b78da84670952bb4b6
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Broadwell {

/** Delegates ID3DInclude::Open to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Open(::ID3DInclude& receiver, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    return ::odx::dri::d3dcompiler::i915::Haswell::ID3DIncludeStub::Open(receiver, type, file, parent, contents, bytes);
}

} // namespace odx::dri::d3dcompiler::i915::Broadwell
