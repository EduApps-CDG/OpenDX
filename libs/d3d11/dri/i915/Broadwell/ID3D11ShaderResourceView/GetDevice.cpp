// OpenDX DRI stub generator SHA-256: 1393fef414596fe993d9dfc333861893739e2d20398ff3a5d88ae492b43be789
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11ShaderResourceView::GetDevice to the previous GPU generation. */
void WINAPI ID3D11ShaderResourceViewStub::GetDevice(::ID3D11ShaderResourceView& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::Haswell::ID3D11ShaderResourceViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Broadwell
