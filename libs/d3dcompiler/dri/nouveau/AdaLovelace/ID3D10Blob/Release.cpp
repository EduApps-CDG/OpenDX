// OpenDX DRI stub generator SHA-256: 10faa63c1f6ff0440d52fa3bfd1033400497a73c70890a9b26be3a2309d5a669
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::AdaLovelace {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Ampere::ID3D10BlobStub::Release(receiver);
}

} // namespace odx::dri::d3dcompiler::nouveau::AdaLovelace
