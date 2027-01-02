// OpenDX DRI stub generator SHA-256: 2d09630d919b0991f1cf020467f4b7facc83247f2710d4652d07ec21caca73b0
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Resource::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11ResourceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
