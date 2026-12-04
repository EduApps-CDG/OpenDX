// OpenDX DRI stub generator SHA-256: 500ccc129830c211e2b2e733c33973a2143aac4c4895b84fecd984b65bd60712
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::AdaLovelace {

/** Delegates ID3D10Blob::GetBufferSize to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::GetBufferSize(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Ampere::ID3D10BlobStub::GetBufferSize(receiver);
}

} // namespace odx::dri::d3dcompiler::nouveau::AdaLovelace
