// OpenDX DRI stub generator SHA-256: 2d1ce12c35427d10dd7b04b1627fbd4d5ad64c14ff894288bc3893a491102fc7
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11RasterizerState::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11RasterizerStateStub::AddRef(::ID3D11RasterizerState& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11RasterizerStateStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
