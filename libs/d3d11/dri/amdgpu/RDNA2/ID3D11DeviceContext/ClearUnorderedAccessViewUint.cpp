// OpenDX DRI stub generator SHA-256: bbb65953e59307a8648128edbfe042cab9f7729164db92598580480094d2e551
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::ClearUnorderedAccessViewUint to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearUnorderedAccessViewUint(::ID3D11DeviceContext& receiver, ID3D11UnorderedAccessView * pUnorderedAccessView, const unsigned int * Values) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::ClearUnorderedAccessViewUint(receiver, pUnorderedAccessView, Values);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
