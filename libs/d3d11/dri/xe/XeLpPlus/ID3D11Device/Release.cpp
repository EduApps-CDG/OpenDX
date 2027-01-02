// OpenDX DRI stub generator SHA-256: 402ee5f28a51cffc50902f9bbc85c079eda880c4bd9751ff6d5ca3e7477eca7a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
