// OpenDX DRI stub generator SHA-256: d2aa7abef33ba24f8e68bea27cb4a6e9de85ee23d25ca6851dfa4d94cd4ad083
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceContext::CSGetUnorderedAccessViews to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView ** ppUnorderedAccessViews) { //@stub
    ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceContextStub::CSGetUnorderedAccessViews(receiver, StartSlot, NumUAVs, ppUnorderedAccessViews);
}

} // namespace odx::dri::d3d11::i915::IceLake
