// OpenDX DRI stub generator SHA-256: c85da74bff4122b53366c519f3a99b8d4973850dd061742712e96c4822e82319
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Device::GetExceptionMode to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceStub::GetExceptionMode(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceStub::GetExceptionMode(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
