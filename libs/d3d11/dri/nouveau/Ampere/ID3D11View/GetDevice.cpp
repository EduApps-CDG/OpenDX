// OpenDX DRI stub generator SHA-256: 332ddbe813962c7d73f9d06a2aae033540838c955f7cd89136226e525e836e1b
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11View::GetDevice to the previous GPU generation. */
void WINAPI ID3D11ViewStub::GetDevice(::ID3D11View& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11ViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
