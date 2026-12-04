// OpenDX DRI stub generator SHA-256: 96b46271847c08c5e1bd50e084e0ab012ee77f7f3a2bc0bc8ff519c30e22e35f
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::nouveau::Ampere {

/** Delegates ID3D10Blob::Release to the previous GPU generation. */
unsigned long WINAPI ID3D10BlobStub::Release(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::nouveau::Turing::ID3D10BlobStub::Release(receiver);
}

} // namespace odx::dri::d3dcompiler::nouveau::Ampere
