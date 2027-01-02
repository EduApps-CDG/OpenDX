// OpenDX DRI stub generator SHA-256: 122bb4250545baa2285bafd2233132578c9e6a00711dbea077b04039c2c928f9
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11Resource::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI ID3D11ResourceStub::GetPrivateData(::ID3D11Resource& receiver, REFIID guid, unsigned int * pDataSize, void * pData) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11ResourceStub::GetPrivateData(receiver, guid, pDataSize, pData);
}

} // namespace odx::dri::d3d11::i915::Haswell
