// OpenDX DRI stub generator SHA-256: f50a0a4255cc5506bb689928d23a095a37e16fa3b1b4053efe6d76938dd4ead3
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11View::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ViewStub::GetPrivateData(::ID3D11View& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11ViewStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
