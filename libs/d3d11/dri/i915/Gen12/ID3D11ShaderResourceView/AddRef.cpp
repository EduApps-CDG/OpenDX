// OpenDX DRI stub generator SHA-256: c2d3cb5124a016f571e1056dcd8b9dbf9514c4817c98777c8af05bca9a82def1
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11ShaderResourceView::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::AddRef(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11ShaderResourceViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
