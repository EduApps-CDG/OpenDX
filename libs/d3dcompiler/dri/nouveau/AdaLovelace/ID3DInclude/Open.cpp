// OpenDX DRI stub generator SHA-256: 997ec573653b58c1a879eb91014f271be1d7cbc9072ba3c658fbac74f5978adc
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::AdaLovelace {

/** Delegates ID3DInclude::Open to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Open(::odx::dri::NativeCall<HRESULT> native, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Ampere::ID3DIncludeStub::Open(native, type, file, parent, contents, bytes);
}

} // namespace odx::dri::d3dcompiler::nouveau::AdaLovelace
