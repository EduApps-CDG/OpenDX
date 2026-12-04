// OpenDX DRI stub generator SHA-256: a8f8d0cbd9f7cb38719bf544af7136137c34255a38449b906224eae43d2e838a
#include "../declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3p {

/** Delegates ID3D10Blob::GetBufferPointer to the previous GPU generation. */
void * WINAPI ID3D10BlobStub::GetBufferPointer(::ID3D10Blob& receiver) { //@stub
    return ::odx::dri::d3dcompiler::xe::Xe3::ID3D10BlobStub::GetBufferPointer(receiver);
}

} // namespace odx::dri::d3dcompiler::xe::Xe3p
