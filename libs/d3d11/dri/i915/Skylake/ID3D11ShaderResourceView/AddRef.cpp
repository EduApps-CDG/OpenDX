// OpenDX DRI stub generator SHA-256: 42f972da71598598a889c413876953fdae3c2d7457b2ded9c5f16c1498224f6f
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11ShaderResourceView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::AddRef(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11ShaderResourceViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
