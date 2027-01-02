// OpenDX DRI stub generator SHA-256: 401882dbf2a18e7bb4f72a10f0d61f53940093f7dddfb5c2404dc6477b0049d1
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Device::GetImmediateContext to the previous GPU generation. */
void WINAPI ID3D11DeviceStub::GetImmediateContext(::ID3D11Device& receiver, ID3D11DeviceContext ** ppImmediateContext) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceStub::GetImmediateContext(receiver, ppImmediateContext);
}

} // namespace odx::dri::d3d11::xe::XeLpg
