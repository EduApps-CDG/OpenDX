// OpenDX DRI stub generator SHA-256: 27e81bf50c06fb75d35d25f072cfbb62126a95e2ab16b6d949a9ff909dc2ea98
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeHpg {

/** Delegates ID3D11DeviceContext::CSGetUnorderedAccessViews to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSGetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView ** ppUnorderedAccessViews) { //@stub
    ::odx::dri::d3d11::xe::XeLpPlus::ID3D11DeviceContextStub::CSGetUnorderedAccessViews(receiver, StartSlot, NumUAVs, ppUnorderedAccessViews);
}

} // namespace odx::dri::d3d11::xe::XeHpg
