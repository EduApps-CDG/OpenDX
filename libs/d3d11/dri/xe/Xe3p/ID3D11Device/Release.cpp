// OpenDX DRI stub generator SHA-256: d8443037341f1bf4aafb9025ff735582e6f72905e70cb1859e6eea916e4c5684
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
