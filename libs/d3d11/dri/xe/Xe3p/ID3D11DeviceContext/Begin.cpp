// OpenDX DRI stub generator SHA-256: 8ee9d7d138ce0172d0c10850ffb3886152617fc5dd1cd32bfe59ce2dc83ea771
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::Begin to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Begin(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::Begin(receiver, pAsync);
}

} // namespace odx::dri::d3d11::xe::Xe3p
