// OpenDX DRI stub generator SHA-256: ee16994abeaba5353bcdc7638d303a85b4c8be4677d05924b91d1da0cb572582
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Skylake {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::i915::Broadwell::ID3D10BlobStub::AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::Skylake
