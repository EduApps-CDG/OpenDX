// OpenDX DRI stub generator SHA-256: 24070444fc440a198a7b3e3d6a54b97000ebcc6633fbfd430070e93f638c8190
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11DeviceContext::ResolveSubresource to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ResolveSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, DXGI_FORMAT Format) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11DeviceContextStub::ResolveSubresource(receiver, pDstResource, DstSubresource, pSrcResource, SrcSubresource, Format);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
