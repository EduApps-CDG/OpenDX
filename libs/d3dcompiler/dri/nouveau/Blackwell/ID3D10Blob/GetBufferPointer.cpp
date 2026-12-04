// OpenDX DRI stub generator SHA-256: f53f2e6f91972f75c14303cb3c7896f371326ec0108aaad5b8a5c2f08c13f06c
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Blackwell {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::odx::dri::NativeCall<void *> native) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::AdaLovelace::ID3D10BlobStub::GetBufferPointer(native);
}

} // namespace odx::dri::d3dcompiler::nouveau::Blackwell
