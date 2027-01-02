// OpenDX DRI stub generator SHA-256: d4448dc82266c445df8eb83134b7c848f8332844e3590f2902b04a704f8ee598
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
