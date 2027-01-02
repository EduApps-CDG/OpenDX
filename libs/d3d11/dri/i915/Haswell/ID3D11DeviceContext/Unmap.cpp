// OpenDX DRI stub generator SHA-256: ee4e54ca52ea12f5577bfaf7ecd9e0e12e323fc124a64f1f54ca23ce880d3ba6
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11DeviceContext::Unmap to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Unmap(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11DeviceContextStub::Unmap(receiver, pResource, Subresource);
}

} // namespace odx::dri::d3d11::i915::Haswell
