// OpenDX DRI stub generator SHA-256: 2eaf8bce05b45d82d4dd586cb410936ebfff2e6c97a839c973fd83bd053cbcba
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11DeviceContext::FinishCommandList and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceContextStub::FinishCommandList(::ID3D11DeviceContext& receiver, bool RestoreDeferredContextState, ID3D11CommandList ** ppCommandList) { //@stub
    std::fputs("Method ID3D11DeviceContext::FinishCommandList not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppCommandList) *ppCommandList = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
