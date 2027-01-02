// OpenDX DRI stub generator SHA-256: 595cc009cf818be2dd2beaa8d24555dea6a7cad1ffea414e28116738c0468c79
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11DeviceContext::SetResourceMinLOD to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::SetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, FLOAT MinLOD) { //@stub
    ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceContextStub::SetResourceMinLOD(receiver, pResource, MinLOD);
}

} // namespace odx::dri::d3d11::xe::Xe3p
