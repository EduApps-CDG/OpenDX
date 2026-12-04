// OpenDX DRI stub generator SHA-256: 311d46b7cc7f34aa071cc3c5d775e03da0ddd3098a4377bd366323a63029a753
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::IceLake {

/** Delegates ID3D10Blob::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D10BlobStub::QueryInterface(::ID3D10Blob& receiver, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3dcompiler::i915::CannonLake::ID3D10BlobStub::QueryInterface(receiver, iid, output);
}

} // namespace odx::dri::d3dcompiler::i915::IceLake
