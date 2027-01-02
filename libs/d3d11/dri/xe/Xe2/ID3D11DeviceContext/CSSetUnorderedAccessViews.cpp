// OpenDX DRI stub generator SHA-256: 158bc970c99ca141ce94bdcf45a3f01f11719478fd20996ac8f49f529ce60de7
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates ID3D11DeviceContext::CSSetUnorderedAccessViews to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView *const * ppUnorderedAccessViews, const unsigned int * pUAVInitialCounts) { //@stub
    ::odx::dri::d3d11::xe::XeLpg::ID3D11DeviceContextStub::CSSetUnorderedAccessViews(receiver, StartSlot, NumUAVs, ppUnorderedAccessViews, pUAVInitialCounts);
}

} // namespace odx::dri::d3d11::xe::Xe2
