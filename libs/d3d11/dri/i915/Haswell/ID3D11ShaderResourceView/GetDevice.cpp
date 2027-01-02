// OpenDX DRI stub generator SHA-256: 68f1d527c4fa35294787973630c2820a8ba777ffc20161526f05499b7eee917b
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11ShaderResourceView::GetDevice to the previous GPU generation. */
void WINAPI ID3D11ShaderResourceViewStub::GetDevice(::ID3D11ShaderResourceView& receiver, ID3D11Device ** ppDevice) { //@stub
    ::odx::dri::d3d11::i915::IvyBridge::ID3D11ShaderResourceViewStub::GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::Haswell
