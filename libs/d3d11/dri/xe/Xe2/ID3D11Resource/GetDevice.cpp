// OpenDX DRI stub generator SHA-256: db52655f0ffd968cb33d97be627979a0750d60c57d8df9226a4aedc1b005a1a8
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Resource::GetDevice to the previous GPU generation. */
void WINAPI ID3D11ResourceStub::GetDevice(::ID3D11Resource& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11ResourceStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Xe2
