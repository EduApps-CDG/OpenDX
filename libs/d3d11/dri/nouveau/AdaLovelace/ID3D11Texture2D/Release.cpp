// OpenDX DRI stub generator SHA-256: 184da3214249214c88afd435dcb3da02baeea0d39bc7ffd72ef15a6fb622d795
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
