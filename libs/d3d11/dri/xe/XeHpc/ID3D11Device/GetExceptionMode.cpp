// OpenDX DRI stub generator SHA-256: 8e09f8fed7b331617a4c832f388b7f97157847ac4856a0ddc98edc19e4a33b80
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Device::GetExceptionMode to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceStub::GetExceptionMode(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceStub::GetExceptionMode(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
