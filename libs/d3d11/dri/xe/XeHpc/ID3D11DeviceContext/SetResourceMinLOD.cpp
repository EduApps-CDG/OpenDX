// OpenDX DRI stub generator SHA-256: e293eb61d01c04da8d274bc04f600ec8d06b8eb49ce5ebde7277347c85e3e26a
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpc {

/** Delegates ID3D11DeviceContext::SetResourceMinLOD to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::SetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, FLOAT MinLOD) { //@stub
    ::odx::dri::d3d11::xe::XeHpg::ID3D11DeviceContextStub::SetResourceMinLOD(receiver, pResource, MinLOD);
}

} // namespace odx::dri::d3d11::xe::XeHpc
