// OpenDX DRI stub generator SHA-256: b246d590420278d54b1bf7b43f12b9d74c70aafd9cd4beeb7f5f5b845f182ffa
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Ampere {

/** Delegates ID3DInclude::Open to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Open(::odx::dri::NativeCall<HRESULT> native, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Turing::ID3DIncludeStub::Open(native, type, file, parent, contents, bytes);
}

} // namespace odx::dri::d3dcompiler::nouveau::Ampere
