// OpenDX DRI stub generator SHA-256: c0189c3edc5f274c75813a067b47c130c93e538f8501937d1e48de0f13cdc027
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Skylake {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::Broadwell::ID3D10BlobStub::AddRef(native);
}

} // namespace odx::dri::d3dcompiler::i915::Skylake
