// OpenDX DRI stub generator SHA-256: c2dff6a77bba6bd006a85ff23f37c35d18268390208af47473ac781451dc67ea
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::CopyResource to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CopyResource(::ID3D11DeviceContext& receiver, ID3D11Resource * pDstResource, ID3D11Resource * pSrcResource) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::CopyResource(receiver, pDstResource, pSrcResource);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
