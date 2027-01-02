// OpenDX DRI stub generator SHA-256: ce9761d7a2704dc06441abbe66f5e59c5fa3265f25ce04074366f28fabed786c
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::SetPrivateDataInterface(::ID3D11DeviceContext& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
