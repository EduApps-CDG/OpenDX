// OpenDX DRI stub generator SHA-256: ae9c27a3b97b380f4f28359ef32ca372e751384fb83b64bf70e7d8e8a9078a5c
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::End to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::End(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::End(receiver, pAsync);
}

} // namespace odx::dri::d3d11::xe::Xe3
