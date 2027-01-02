// OpenDX DRI stub generator SHA-256: 9b3f0cb74e63767040712a8050bc95d9c52005b5124284be1bd5b74006bd3da2
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::Flush to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::Flush(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
