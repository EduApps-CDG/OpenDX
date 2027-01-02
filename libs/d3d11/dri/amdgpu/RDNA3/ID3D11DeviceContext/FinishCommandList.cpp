// OpenDX DRI stub generator SHA-256: 85cb239d45694859d322584018d7e58a293702fc0356e4c9f8bb9b3e16967228
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::FinishCommandList to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceContextStub::FinishCommandList(::ID3D11DeviceContext& receiver, bool RestoreDeferredContextState, ID3D11CommandList ** ppCommandList) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::FinishCommandList(receiver, RestoreDeferredContextState, ppCommandList);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
