// OpenDX DRI stub generator SHA-256: df13095d526dfd75cfeee63b77dce4aa8b29baf80355ac591ee1338a9ac9821a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11View::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ViewStub::SetPrivateData(::ID3D11View& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11ViewStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpg
