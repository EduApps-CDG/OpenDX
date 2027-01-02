// OpenDX DRI stub generator SHA-256: ec84e680daf4cc3340ffaa9208486b83e854cc9deaf069f92ccb3c8426a89e71
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::ResolveSubresource to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ResolveSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, DXGI_FORMAT Format) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::ResolveSubresource(receiver, pDstResource, DstSubresource, pSrcResource, SrcSubresource, Format);
}

} // namespace odx::dri::d3d11::i915::Skylake
