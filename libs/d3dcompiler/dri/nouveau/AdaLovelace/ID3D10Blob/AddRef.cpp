// OpenDX DRI stub generator SHA-256: ac7138d3933e6347301565735684a70d724f81b8e7c4bfa08cc5f283aa72105d
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::AdaLovelace {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Ampere::ID3D10BlobStub::AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::nouveau::AdaLovelace
