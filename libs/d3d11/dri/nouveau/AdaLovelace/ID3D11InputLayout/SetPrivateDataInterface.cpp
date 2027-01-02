// OpenDX DRI stub generator SHA-256: ebc5910a298fb089f67cecd6f4b52b9af2ef4bdfc20b4fa2f31372b12cf9507e
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11InputLayout::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11InputLayoutStub::SetPrivateDataInterface(::ID3D11InputLayout& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11InputLayoutStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
