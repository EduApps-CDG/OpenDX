// OpenDX DRI stub generator SHA-256: f6f3c8c1f55494f51249cd71af678240d8d1fc6e55be3192c3923bf9fc4ee162
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Device::SetExceptionMode to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::SetExceptionMode(::ID3D11Device& receiver, unsigned int RaiseFlags) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceStub::SetExceptionMode(receiver, RaiseFlags);
}

} // namespace odx::dri::d3d11::xe::XeLpg
