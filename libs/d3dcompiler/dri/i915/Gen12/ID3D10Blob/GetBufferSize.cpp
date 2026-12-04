// OpenDX DRI stub generator SHA-256: 994e243a523f18f46d175d0861e21da0a18468650b4b9f89c517b662569f16ca
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::Gen12 {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::i915::IceLake::ID3D10BlobStub::GetBufferSize(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::Gen12
