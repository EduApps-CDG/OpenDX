// OpenDX DRI stub generator SHA-256: d34aab8129cf42549f0767cd61de988b970a897be43e419e844488846fc4974b
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11View::GetResource to the previous GPU generation. */
void WINAPI ID3D11ViewStub::GetResource(::ID3D11View& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11ViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
