// OpenDX DRI stub generator SHA-256: 1771cdd4d1754ba844e745482b534384b1dedbc201793e3097e677424a9cdf2e
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Texture2D::SetEvictionPriority to the previous GPU generation. */
void WINAPI ID3D11Texture2DStub::SetEvictionPriority(::ID3D11Texture2D& receiver, unsigned int EvictionPriority) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11Texture2DStub::SetEvictionPriority(receiver, EvictionPriority);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
