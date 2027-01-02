// OpenDX DRI stub generator SHA-256: 031286f76dfac7558cf77c934c55ffc2b5bb96d6b2a7be1ec1846ce9e95a9576
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
