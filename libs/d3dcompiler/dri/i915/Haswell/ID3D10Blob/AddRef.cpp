// OpenDX DRI stub generator SHA-256: 5e1c5e6834a668e432ae98956ba58443cc1209ceaf7fbf33a11aaf28cf4cdbc0
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Haswell {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::IvyBridge::ID3D10BlobStub::AddRef(native);
}

} // namespace odx::dri::d3dcompiler::i915::Haswell
