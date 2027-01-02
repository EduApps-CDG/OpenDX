// OpenDX DRI stub generator SHA-256: 1620cbb89f87c7a76ff6ea5e1b27ee5766993e20d03148a6061d38680c196ab0
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::CSSetUnorderedAccessViews to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView *const * ppUnorderedAccessViews, const unsigned int * pUAVInitialCounts) { //@stub
    ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::CSSetUnorderedAccessViews(receiver, StartSlot, NumUAVs, ppUnorderedAccessViews, pUAVInitialCounts);
}

} // namespace odx::dri::d3d11::xe::Xe3
