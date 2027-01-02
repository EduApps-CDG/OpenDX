// OpenDX DRI stub generator SHA-256: cd77b52b33abc8e2ffa25756b04c948ffcd008dfcca65968ee46cb6b0f0b8f04
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::ClearState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::ClearState(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
