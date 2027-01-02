// OpenDX DRI stub generator SHA-256: e0b7bf90d57dcda76aa6c5924f3576c9835daf1cd63b703a183526d0516252c5
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Resource::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11ResourceStub::GetEvictionPriority(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11ResourceStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
