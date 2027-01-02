// OpenDX DRI stub generator SHA-256: a162b49e6716145382645dd307e169e19398d0bc6aef5f50804df61c4df856f6
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11BlendState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11BlendStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
