// OpenDX DRI stub generator SHA-256: 7c32af363035eb621d30f7cc99d1554f7c2095b734cbc965ff6c79ea60f5ed53
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::IceLake {

/** Delegates ID3DInclude::Open to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Open(::ID3DInclude& receiver, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    return ::odx::dri::d3dcompiler::i915::CannonLake::ID3DIncludeStub::Open(receiver, type, file, parent, contents, bytes);
}

} // namespace odx::dri::d3dcompiler::i915::IceLake
