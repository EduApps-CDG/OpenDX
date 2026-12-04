// OpenDX DRI stub generator SHA-256: ee4e96e27f448342e00a23d189f180d82876f948beded67120934f86062305f6
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::AdaLovelace {

/** Delegates ID3D10Blob::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D10BlobStub::QueryInterface(::ID3D10Blob& receiver, REFIID iid, void ** output) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Ampere::ID3D10BlobStub::QueryInterface(receiver, iid, output);
}

} // namespace odx::dri::d3dcompiler::nouveau::AdaLovelace
