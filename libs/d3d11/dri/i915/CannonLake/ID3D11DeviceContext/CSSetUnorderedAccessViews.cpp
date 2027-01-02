// OpenDX DRI stub generator SHA-256: beb0d1be6f950197a5a010560819a5874bccbae8b2adafec8bb43576330dd1db
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::CSSetUnorderedAccessViews to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView *const * ppUnorderedAccessViews, const unsigned int * pUAVInitialCounts) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::CSSetUnorderedAccessViews(receiver, StartSlot, NumUAVs, ppUnorderedAccessViews, pUAVInitialCounts);
}

} // namespace odx::dri::d3d11::i915::CannonLake
