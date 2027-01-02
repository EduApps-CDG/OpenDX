// OpenDX DRI stub generator SHA-256: b21875df3f6a872d465dc05b541194764f21e56090bdbad8b4650b0360c0a4ec
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11DeviceContext::Unmap to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Unmap(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource, unsigned int Subresource) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11DeviceContextStub::Unmap(receiver, pResource, Subresource);
}

} // namespace odx::dri::d3d11::i915::Broadwell
