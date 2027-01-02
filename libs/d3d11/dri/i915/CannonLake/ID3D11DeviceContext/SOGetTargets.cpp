// OpenDX DRI stub generator SHA-256: dd81b9a855f59014fd8481c00d9577b42794e2c1d8fe13fd016f88346a6f4a16
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::SOGetTargets to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::SOGetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer ** ppSOTargets) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::SOGetTargets(receiver, NumBuffers, ppSOTargets);
}

} // namespace odx::dri::d3d11::i915::CannonLake
