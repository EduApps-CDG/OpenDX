// OpenDX DRI stub generator SHA-256: ea5b84637094fb3f20041b1816f6152038fc12bc573ed76133b2310c52585eba
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11ShaderResourceView::SetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ShaderResourceViewStub::SetPrivateData(::ID3D11ShaderResourceView& receiver, REFIID guid, unsigned int DataSize, const void * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11ShaderResourceViewStub::SetPrivateData(receiver, guid, DataSize, pData);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
