// OpenDX DRI stub generator SHA-256: 1a8d3330b932bf478619fe7f649b25e432854dac57b19cb8f22510399860394f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DepthStencilState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DepthStencilStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
