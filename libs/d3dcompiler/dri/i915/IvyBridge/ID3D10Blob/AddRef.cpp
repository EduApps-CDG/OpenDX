// OpenDX DRI stub generator SHA-256: b73bf32e3f5f9cb2c87a3c0a9b4e912874db73cc7eef46561eceef9007b1d2dd
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::IvyBridge {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3dcompiler::i915::SandyBridge::ID3D10BlobStub::AddRef(native);
}

} // namespace odx::dri::d3dcompiler::i915::IvyBridge
