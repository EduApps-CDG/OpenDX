// OpenDX DRI stub generator SHA-256: c380c58ce424c16caf60bd6d695fe36011a7545e739896c764b0e4b242142c37
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Buffer::GetDevice to the previous GPU generation. */
void WINAPI ID3D11BufferStub::GetDevice(::ID3D11Buffer& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11BufferStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::XeLpg
