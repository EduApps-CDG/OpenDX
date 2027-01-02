// OpenDX DRI stub generator SHA-256: c240a1c83b6000ea991a95720de351b87705780ea4059faf7600310e86d96f1d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11ShaderResourceView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11ShaderResourceViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
