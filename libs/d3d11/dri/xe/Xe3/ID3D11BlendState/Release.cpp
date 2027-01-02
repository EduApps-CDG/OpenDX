// OpenDX DRI stub generator SHA-256: 1653c1b1f4b6146e68203cb8c803d0f5520f91520cd3a7eaa1ef007be4863b39
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
