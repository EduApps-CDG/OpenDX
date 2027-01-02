// OpenDX DRI stub generator SHA-256: c6bc3dfd59f6f17a0d1b49d087729b1bcf71a1591d6b9c510ab157c2abcbe526
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::Flush to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::Flush(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
