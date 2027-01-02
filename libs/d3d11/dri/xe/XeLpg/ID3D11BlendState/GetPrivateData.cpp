// OpenDX DRI stub generator SHA-256: 395bf5b2c16f4e7fe08887826c463232fb92fd86a8cef6db72ffabecf667f5bc
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11BlendState::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11BlendStateStub::GetPrivateData(::ID3D11BlendState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11BlendStateStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::XeLpg
