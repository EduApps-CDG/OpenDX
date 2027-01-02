// OpenDX DRI stub generator SHA-256: b57d47024e7ad64ddf7590cbcabafe48a8cbe2f7f3429ec97820b798e15e724a
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11View::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ViewStub::SetPrivateDataInterface(::ID3D11View& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::SandyBridge::ID3D11ViewStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
