// OpenDX DRI stub generator SHA-256: 2dc5ea284f640500438f5ea15c386f6aca002ca9cd2c88b791cfbc19bf7120ed
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceChild::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceChildStub::SetPrivateDataInterface(::ID3D11DeviceChild& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceChildStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
