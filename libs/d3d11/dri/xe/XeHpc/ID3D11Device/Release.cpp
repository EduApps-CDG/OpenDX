// OpenDX DRI stub generator SHA-256: ea890a92b49b819d1a2f9bc60f0fe67ad8cf07dbc526ee9bd2e605a6eea2d655
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d11::xe::XeHpc
