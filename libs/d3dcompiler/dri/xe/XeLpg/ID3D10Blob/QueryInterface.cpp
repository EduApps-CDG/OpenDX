// OpenDX DRI stub generator SHA-256: 8639119c42134434a35e0dcda7329f4363fa274d5c34e648c9574b267216e4fb
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpg {

/** Delegates ID3D10Blob::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D10BlobStub::QueryInterface(::ID3D10Blob& receiver, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpc::ID3D10BlobStub::QueryInterface(receiver, iid, output);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpg
