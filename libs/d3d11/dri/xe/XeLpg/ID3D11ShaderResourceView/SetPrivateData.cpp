// OpenDX DRI stub generator SHA-256: c136aa43db4765d577b5b08913458b34d55d030ab12632d3d14b5798f314baf8
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11ShaderResourceView::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ShaderResourceViewStub::SetPrivateData(::ID3D11ShaderResourceView& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11ShaderResourceViewStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpg
