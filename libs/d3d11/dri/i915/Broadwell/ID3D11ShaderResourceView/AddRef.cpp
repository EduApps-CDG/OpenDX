// OpenDX DRI stub generator SHA-256: 8c245a45ff6f0d6991bcb80e760266ddb1ecff00e87389fe6cb9b0ed6d025f54
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11ShaderResourceView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::AddRef(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11ShaderResourceViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
