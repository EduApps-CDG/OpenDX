// OpenDX DRI stub generator SHA-256: bd5c1e6804087f88601573c2a1ab3cd04acb205fb9edd0c4eac6651a23ed0c93
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::GetType to the previous GPU generation. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::GetType(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
