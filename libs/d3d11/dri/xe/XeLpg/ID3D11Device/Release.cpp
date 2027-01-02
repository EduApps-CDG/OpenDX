// OpenDX DRI stub generator SHA-256: 1eab62de8d618300c3a5324e43813d36e259dde2f9dd911438da4749d2cca72c
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
