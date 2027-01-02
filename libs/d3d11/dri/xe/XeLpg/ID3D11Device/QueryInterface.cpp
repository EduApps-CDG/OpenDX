// OpenDX DRI stub generator SHA-256: 4a95b46733246501434e0280187da758f861b9c8aed1989e91fc2e761c7fccbf
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Device::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceStub::QueryInterface(::ID3D11Device& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::XeLpg
