// OpenDX DRI stub generator SHA-256: ddfa62f624831450e42eb6c5215e1d07b47bc3dd4e832ff7b0234bab50d7fe5d
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::ClearState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::ClearState(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
