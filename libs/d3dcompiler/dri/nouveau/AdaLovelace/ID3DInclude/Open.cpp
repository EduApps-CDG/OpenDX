// OpenDX DRI stub generator SHA-256: 4bea92c1f76d05b43268ee8f04c3e6081fcbfe867f17ce2d2322592dc82ce43d
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::AdaLovelace {

/** Delegates ID3DInclude::Open to the previous GPU generation. */
HRESULT WINAPI ID3DIncludeStub::Open(::ID3DInclude& receiver, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Ampere::ID3DIncludeStub::Open(receiver, type, file, parent, contents, bytes);
}

} // namespace odx::dri::d3dcompiler::nouveau::AdaLovelace
