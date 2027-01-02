// OpenDX DRI stub generator SHA-256: 18fc3ed0a1919ca76b7934418fb2dfdf64feff21b88d06ed1f6e3a7f1152057e
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11Buffer::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11BufferStub::GetPrivateData(::ID3D11Buffer& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11BufferStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::CannonLake
