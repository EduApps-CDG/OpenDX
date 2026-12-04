// OpenDX DRI stub generator SHA-256: 5072b4bb06f13779d1bda46cfb2101eeed14d5abe438852bfbd1522fd005b567
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpPlus {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::xe::Gen12::ID3D10BlobStub::Release(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpPlus
