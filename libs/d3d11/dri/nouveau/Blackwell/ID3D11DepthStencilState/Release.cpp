// OpenDX DRI stub generator SHA-256: d85c0e87ebf12eebc1fb1e3bed1b7a4a334b0e5c9ca90dcb10440960c77f2038
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DepthStencilState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DepthStencilStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
