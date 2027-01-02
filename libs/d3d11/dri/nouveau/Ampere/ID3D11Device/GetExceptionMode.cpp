// OpenDX DRI stub generator SHA-256: ceee0ed394d60e6160437d1a3bd4f8726d36ee02f00ebdfae0d1f356b8c37c76
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11Device::GetExceptionMode to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceStub::GetExceptionMode(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceStub::GetExceptionMode(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
