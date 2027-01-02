// OpenDX DRI stub generator SHA-256: 6a3bcecc73d8afde6baead483b56c77bf464f3505cf90350463691c4318da4e2
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Device::CreateCounter to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateCounter(::ID3D11Device& receiver, const D3D11_COUNTER_DESC * pCounterDesc, ID3D11Counter ** ppCounter) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceStub::CreateCounter(receiver, pCounterDesc, ppCounter);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
