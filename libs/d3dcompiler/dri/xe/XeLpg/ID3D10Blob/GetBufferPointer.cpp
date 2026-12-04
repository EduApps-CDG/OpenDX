// OpenDX DRI stub generator SHA-256: 17d9388d157848463c2ed2603239673da63c2e1ceb622968985d3cfaa2ae25de
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpg {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpc::ID3D10BlobStub::GetBufferPointer(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpg
