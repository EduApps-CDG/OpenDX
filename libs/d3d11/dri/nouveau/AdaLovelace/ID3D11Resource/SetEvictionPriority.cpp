// OpenDX DRI stub generator SHA-256: c49b000cdffbac414a5356ed21289d1c2c2481e98c28f05da372a0380dc3e17e
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11Resource::SetEvictionPriority to the previous GPU generation. */
void WINAPI ID3D11ResourceStub::SetEvictionPriority(::ID3D11Resource& receiver, unsigned int EvictionPriority) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11ResourceStub::SetEvictionPriority(receiver, EvictionPriority);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
