// OpenDX DRI stub generator SHA-256: db78670a16f94853a40b7837987a342237cd9da5b718313bee4f4726510844e0
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::End to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::End(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::End(receiver, pAsync);
}

} // namespace odx::dri::d3d11::xe::Xe3p
