// OpenDX DRI stub generator SHA-256: b2f051feb91139736b0f345cb0193701069ae65b1fe17b5c4eda0ea946951624
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11ShaderResourceView::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ShaderResourceViewStub::SetPrivateData(::ID3D11ShaderResourceView& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11ShaderResourceViewStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
