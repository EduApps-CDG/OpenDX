// OpenDX DRI stub generator SHA-256: 5cc894f0c018a63e25dfbb7481910c79fd765705be5e6ae84acfe5a5d7d9d4e6
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::AddRef(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
