// OpenDX DRI stub generator SHA-256: 8259f9593b15324e6298841d0e25f06e6f08060b4fc580bd23455b134de087b7
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::CSSetUnorderedAccessViews to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetUnorderedAccessViews(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumUAVs, ID3D11UnorderedAccessView *const * ppUnorderedAccessViews, const unsigned int * pUAVInitialCounts) { //@stub
    ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::CSSetUnorderedAccessViews(receiver, StartSlot, NumUAVs, ppUnorderedAccessViews, pUAVInitialCounts);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
