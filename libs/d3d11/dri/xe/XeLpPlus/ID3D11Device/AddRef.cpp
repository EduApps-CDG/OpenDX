// OpenDX DRI stub generator SHA-256: 07c31c41871a32a0b7e0b6e5acfac52aaa581da9557295e53fcde3f9cda6454e
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
