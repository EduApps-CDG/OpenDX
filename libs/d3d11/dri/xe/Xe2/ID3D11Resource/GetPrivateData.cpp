// OpenDX DRI stub generator SHA-256: 8cd4883a75aaea5ae17792cf33fd065a18eff230433213e018aa53cb7fbdb44d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Resource::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ResourceStub::GetPrivateData(::ID3D11Resource& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11ResourceStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::xe::Xe2
