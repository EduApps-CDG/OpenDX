// OpenDX DRI stub generator SHA-256: 7181b19ae4f8ff17b520598b0b705e4afd57ad806b5e9d7d4f1ac73460389ad9
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11ShaderResourceView::GetResource to the previous GPU generation. */
void WINAPI ID3D11ShaderResourceViewStub::GetResource(::ID3D11ShaderResourceView& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11ShaderResourceViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::i915::Broadwell
