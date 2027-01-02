// OpenDX DRI stub generator SHA-256: 3057b1483c90514b5213bac0e28fa767426d8e1f563837816a760dfd690e9db8
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11Device::GetCreationFlags to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceStub::GetCreationFlags(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceStub::GetCreationFlags(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpg
