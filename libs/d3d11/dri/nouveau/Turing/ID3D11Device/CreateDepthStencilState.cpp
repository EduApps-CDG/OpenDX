// OpenDX DRI stub generator SHA-256: a6d6cfdbe353fad48e6673ea2891ed553d790f368780078d70eb039b8d732e24
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::CreateDepthStencilState and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceStub::CreateDepthStencilState(::ID3D11Device& receiver, const D3D11_DEPTH_STENCIL_DESC * pDepthStencilDesc, ID3D11DepthStencilState ** ppDepthStencilState) { //@stub
    std::fputs("Method ID3D11Device::CreateDepthStencilState not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (ppDepthStencilState) *ppDepthStencilState = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::nouveau::Turing
