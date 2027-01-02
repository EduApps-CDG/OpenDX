// OpenDX DRI stub generator SHA-256: 5db60e6a700e4e9009db7baa20dc3975722fd8dcadad86f4cf4d2ed5a7b40fe9
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::ResolveSubresource to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ResolveSubresource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, unsigned int DstSubresource, ID3D11Resource * pSrcResource, unsigned int SrcSubresource, DXGI_FORMAT Format) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::ResolveSubresource(receiver, pDstResource, DstSubresource, pSrcResource, SrcSubresource, Format);
}

} // namespace odx::dri::d3d11::xe::XeLpg
