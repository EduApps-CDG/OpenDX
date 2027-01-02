// OpenDX DRI stub generator SHA-256: 172d7d73458edd0819b863d76475c169ec5365661147aa50a835773dd1fcb566
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11RasterizerState::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11RasterizerStateStub::SetPrivateDataInterface(::ID3D11RasterizerState& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11RasterizerStateStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
