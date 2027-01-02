// OpenDX DRI stub generator SHA-256: 0cd564b78cf04739e379a47adafa692383df13b11d2f5e02d3d62f240a9c2d55
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
