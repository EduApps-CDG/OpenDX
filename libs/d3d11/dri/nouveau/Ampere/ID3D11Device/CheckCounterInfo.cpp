// OpenDX DRI stub generator SHA-256: e7bef4fcaed71f703b4a2880d586ecedf6c8b6743509e3ebf991768e37b59e48
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Device::CheckCounterInfo to the previous GPU generation. */
void WINAPI ID3D11DeviceStub::CheckCounterInfo(::ID3D11Device& receiver, D3D11_COUNTER_INFO * pCounterInfo) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceStub::CheckCounterInfo(receiver, pCounterInfo);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
