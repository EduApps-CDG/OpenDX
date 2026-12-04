// OpenDX DRI stub generator SHA-256: a352765eca0eb26a415c01f6919d8748dad098c715dd25b1ea8548bf92b00265
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::IceLake {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::i915::CannonLake::ID3D10BlobStub::GetBufferPointer(receiver);
}

} // namespace odx::dri::d3dcompiler::i915::IceLake
