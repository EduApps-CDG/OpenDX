// OpenDX DRI stub generator SHA-256: 6b46418a7e1d870a935f3d2a56a8881a021f494506ade227e03a25d980fd4bf9
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::CSSetUnorderedAccessViews to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView *const * ppUnorderedAccessViews, const unsigned int * pUAVInitialCounts) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::CSSetUnorderedAccessViews(receiver, StartSlot, NumUAVs, ppUnorderedAccessViews, pUAVInitialCounts);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
