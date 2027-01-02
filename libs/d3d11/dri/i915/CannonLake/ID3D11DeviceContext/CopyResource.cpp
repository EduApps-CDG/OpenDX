// OpenDX DRI stub generator SHA-256: 1ecb4bdc2001850b38e7feb3bb8e081c0948437f4abf4456a5c41c356cf17cd7
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::CopyResource to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CopyResource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, ID3D11Resource * pSrcResource) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::CopyResource(receiver, pDstResource, pSrcResource);
}

} // namespace odx::dri::d3d11::i915::CannonLake
