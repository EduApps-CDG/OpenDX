// OpenDX DRI stub generator SHA-256: d6375b24a01de34e74921893aa57e76f0e084b8531a83657918b6776dd44934d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3DDevice9::DrawIndexedPrimitiveUP and returns a safe fallback. */
HRESULT WINAPI IDirect3DDevice9Stub::DrawIndexedPrimitiveUP(::IDirect3DDevice9& receiver, D3DPRIMITIVETYPE type, unsigned int minVertexIndex, unsigned int numVertices, unsigned int primitiveCount, const void * indices, D3DFORMAT indexFormat, const void * vertices, unsigned int stride) { //@stub
    std::fputs("Method IDirect3DDevice9::DrawIndexedPrimitiveUP not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
