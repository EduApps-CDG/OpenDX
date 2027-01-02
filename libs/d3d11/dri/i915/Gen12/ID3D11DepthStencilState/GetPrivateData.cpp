// OpenDX DRI stub generator SHA-256: c4e20e66b178441f7b478affda2358c006f7f6ba72449815b66d642cbc3ad5fb
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DepthStencilState::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11DepthStencilStateStub::GetPrivateData(::ID3D11DepthStencilState& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11DepthStencilStateStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Gen12
