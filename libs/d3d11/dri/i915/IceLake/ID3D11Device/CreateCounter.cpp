// OpenDX DRI stub generator SHA-256: 321219df36dcbc3dbf8089eb6d07174db4138ed50f25d903f8608ac401f68e35
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11Device::CreateCounter to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateCounter(::ID3D11Device& receiver, const D3D11_COUNTER_DESC * pCounterDesc, ID3D11Counter ** ppCounter) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceStub::CreateCounter(receiver, pCounterDesc, ppCounter);
}

} // namespace odx::dri::d3d11::i915::IceLake
