// OpenDX DRI stub generator SHA-256: 1cb6c3195e34a2b71fa6475e662f7f69eddca8dfc6dd1f9957d2c9073fc57b74
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Resource::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ResourceStub::SetPrivateDataInterface(::ID3D11Resource& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11ResourceStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
