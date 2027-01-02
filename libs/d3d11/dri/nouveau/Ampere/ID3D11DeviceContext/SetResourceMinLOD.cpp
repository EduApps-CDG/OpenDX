// OpenDX DRI stub generator SHA-256: 2e7f821cec541092b6b0f24925bae5627797c61e64da00870b72bec489aa9d1b
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::SetResourceMinLOD to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::SetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, FLOAT MinLOD) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::SetResourceMinLOD(receiver, pResource, MinLOD);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
