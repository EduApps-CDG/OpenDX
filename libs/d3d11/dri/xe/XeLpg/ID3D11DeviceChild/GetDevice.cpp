// OpenDX DRI stub generator SHA-256: 57e97e0ecbd72e2ad56dadafd997369ed4b45a5daf1ce4389f7ab5b10aeb10a7
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceChild::GetDevice to the previous GPU generation. */
void WINAPI ID3D11DeviceChildStub::GetDevice(::ID3D11DeviceChild& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceChildStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::XeLpg
