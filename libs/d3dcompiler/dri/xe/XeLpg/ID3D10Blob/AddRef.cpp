// OpenDX DRI stub generator SHA-256: 4084ee69a3d7eb28455721affdce5266d5af634d25b062346793accc513729f8
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpg {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpc::ID3D10BlobStub::AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpg
