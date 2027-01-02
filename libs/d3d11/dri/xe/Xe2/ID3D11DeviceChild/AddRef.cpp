// OpenDX DRI stub generator SHA-256: 6277a36928a2b6288418481d8b06e5fe074974a26d92dfd9375c412b2b31b582
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceChild::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceChildStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe2
