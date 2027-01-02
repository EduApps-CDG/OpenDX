// OpenDX DRI stub generator SHA-256: dc160187dfefcb4561a845176ec0a3776631f63015fdc2312ad4ca3f92368bc8
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11Buffer::GetDevice to the previous GPU generation. */
void WINAPI ID3D11BufferStub::GetDevice(::ID3D11Buffer& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11BufferStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Xe3
