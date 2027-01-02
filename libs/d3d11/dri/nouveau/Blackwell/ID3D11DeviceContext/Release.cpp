// OpenDX DRI stub generator SHA-256: db72e1e0da8965c8a094295a3c170cdf37d315e9af984793ef2412caa0137bcb
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::Release(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
