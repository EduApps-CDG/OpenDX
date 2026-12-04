// OpenDX DRI stub generator SHA-256: 06a8c4eba6a466d220c367c4dec3854d1be57e987f911c29a17606e695126f59
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::i915::CannonLake {

/** Delegates ID3D10Blob::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D10BlobStub::QueryInterface(::ID3D10Blob& receiver, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3dcompiler::i915::Skylake::ID3D10BlobStub::QueryInterface(receiver, iid, output);
}

} // namespace odx::dri::d3dcompiler::i915::CannonLake
