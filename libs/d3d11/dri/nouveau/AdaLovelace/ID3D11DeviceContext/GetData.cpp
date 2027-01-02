// OpenDX DRI stub generator SHA-256: c71c33537776393d3fc89b90d02a46a1f638a8bd24396e460c5c6cbeb046f475
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::GetData to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::GetData(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync, void * pData, unsigned int DataSize, unsigned int GetDataFlags) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::GetData(receiver, pAsync, pData, DataSize, GetDataFlags);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
