// OpenDX DRI stub generator SHA-256: 445c0ac91e6b08529b4732fab56e43c62e75e4963d232bb074b81401274a0a19
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::GetDevice to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GetDevice(::ID3D11DeviceContext& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
