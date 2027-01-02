// OpenDX DRI stub generator SHA-256: 02e06462bf7ec21f091e1ed811434ecf1043af99f82ac7e056b541063aabe64e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::GetContextFlags to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceContextStub::GetContextFlags(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::GetContextFlags(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
