// OpenDX DRI stub generator SHA-256: 84a92eac0c5f17caa2ed0a2eb0352a600baca11769b2b436dc8eb420ff7455f2
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DepthStencilState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Ampere::ID3D11DepthStencilStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
