// OpenDX DRI stub generator SHA-256: 26b3d95e4e55b75418f790876399a08bbcae43be1755d4669dcfdd6bbc563c6a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Device::CreateCounter to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateCounter(::ID3D11Device& receiver, const D3D11_COUNTER_DESC * pCounterDesc, ID3D11Counter ** ppCounter) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceStub::CreateCounter(receiver, pCounterDesc, ppCounter);
}

} // namespace odx::dri::d3d11::xe::Xe3p
