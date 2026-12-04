// OpenDX DRI stub generator SHA-256: 020e2c7ca4b418d24bf991b06fc40683f9ac7ed86ed9a0db97af969c0606ac8a
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Gen12 {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::IceLake::ID3D10BlobStub::AddRef(native);
}

} // namespace odx::dri::d3dcompiler::i915::Gen12
