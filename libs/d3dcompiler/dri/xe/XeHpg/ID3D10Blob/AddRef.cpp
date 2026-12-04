// OpenDX DRI stub generator SHA-256: 8380d71cbab44b3dfe8a96067b5164c6535a45c086ef5413291dbc0d88046bdd
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::XeHpg {

/** Delegates ID3D10Blob::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::AddRef(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::xe::XeLpPlus::ID3D10BlobStub::AddRef(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::XeHpg
