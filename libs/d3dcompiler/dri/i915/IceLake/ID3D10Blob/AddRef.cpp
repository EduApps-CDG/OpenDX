// OpenDX DRI stub generator SHA-256: c50313f25085556881c87c5b2004b9f572c08c96bdfeb962a68fffb0000b361a
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::IceLake {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::CannonLake::ID3D10BlobStub::AddRef(native);
}

} // namespace odx::dri::d3dcompiler::i915::IceLake
