// OpenDX DRI stub generator SHA-256: 972ce9181b31e6a9bd09afe20532d6288beccb6237fbeabe5dbc545e17a69ca1
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11InputLayout::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Broadwell::ID3D11InputLayoutStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Skylake
