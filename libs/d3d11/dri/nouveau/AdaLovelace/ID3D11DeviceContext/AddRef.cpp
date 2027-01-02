// OpenDX DRI stub generator SHA-256: c5c5c9c0fe527c345970930c9a6dedc71edcb0364f98e833e88f540bc00b1252
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
