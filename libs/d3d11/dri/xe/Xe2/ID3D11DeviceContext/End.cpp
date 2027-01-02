// OpenDX DRI stub generator SHA-256: 0df981782f306d7783a88a7da5410ba68684cdbdf952151f23dfd7374e6f6548
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::End to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::End(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::End(receiver, pAsync);
}

} // namespace odx::dri::d3d11::xe::Xe2
