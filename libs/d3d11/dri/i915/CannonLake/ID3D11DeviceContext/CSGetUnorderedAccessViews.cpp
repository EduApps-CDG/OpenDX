// OpenDX DRI stub generator SHA-256: 5daa224434cb88789e1aa5112e2da8158d502cb0b332cfa8704d088d2d8ec930
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::CSGetUnorderedAccessViews to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView ** ppUnorderedAccessViews) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::CSGetUnorderedAccessViews(receiver, StartSlot, NumUAVs, ppUnorderedAccessViews);
}

} // namespace odx::dri::d3d11::i915::CannonLake
