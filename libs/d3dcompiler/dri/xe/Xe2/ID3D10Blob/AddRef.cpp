// OpenDX DRI stub generator SHA-256: d6154f91ae5f5a216ef08644c27e7910f47484037694c64ff10b61169d138b21
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe2 {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpg::ID3D10BlobStub::AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::Xe2
