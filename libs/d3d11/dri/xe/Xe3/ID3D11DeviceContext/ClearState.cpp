// OpenDX DRI stub generator SHA-256: 6ef6380dfa74b6608db4ffd1a0a8858d76a834958f8f5134588baa95800c0e62
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::ClearState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::ClearState(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3
