// OpenDX DRI stub generator SHA-256: d4f1d1c73c1184647fd89a227290ca6b95ca455c3a0815ddea08d49089d456b8
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11Device::CreateCounter to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::CreateCounter(::ID3D11Device& receiver, const D3D11_COUNTER_DESC * pCounterDesc, ID3D11Counter ** ppCounter) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceStub::CreateCounter(receiver, pCounterDesc, ppCounter);
}

} // namespace odx::dri::d3d11::i915::Skylake
