// OpenDX DRI stub generator SHA-256: ffc432fff08df2320a55745c1998defac357b8865ebe641720e96bff5e54ca9d
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
