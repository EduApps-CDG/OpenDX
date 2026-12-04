// OpenDX DRI stub generator SHA-256: 16a334105cc43e328d8f9f5ab8710c211a376eaf1a09d29715fe566fb2ff648b
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeLpg {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeHpc::ID3D10BlobStub::Release(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::XeLpg
