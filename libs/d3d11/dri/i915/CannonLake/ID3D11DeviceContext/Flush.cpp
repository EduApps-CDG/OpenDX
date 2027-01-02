// OpenDX DRI stub generator SHA-256: 0b366373d48e105dbb23850d82a9b37e0fcb86a89e6ca50acd539f1852cb18e4
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::Flush to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::Flush(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
