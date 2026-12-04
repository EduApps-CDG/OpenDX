// OpenDX DRI stub generator SHA-256: 59c944b1584f3a00fdd5f6d0b3aca12d121b53685863e20c751cdbbaad4a4afa
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Gen12 {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::odx::dri::NativeCall<void *> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::IceLake::ID3D10BlobStub::GetBufferPointer(native);
}

} // namespace odx::dri::d3dcompiler::i915::Gen12
