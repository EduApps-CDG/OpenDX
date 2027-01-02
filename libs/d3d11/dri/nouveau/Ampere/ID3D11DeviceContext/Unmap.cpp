// OpenDX DRI stub generator SHA-256: 4ccff39d4fa5235269ee2872c143c1c8f5a9864300834b4de31e630deee216fc
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::Unmap to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Unmap(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::Unmap(receiver, pResource, Subresource);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
