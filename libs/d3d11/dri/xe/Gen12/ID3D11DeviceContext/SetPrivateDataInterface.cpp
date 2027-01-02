// OpenDX DRI stub generator SHA-256: 4da56544210d7f152cf6ce56034201905c2529689728338464c9f3d5af4633ed
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::SetPrivateDataInterface and returns a safe fallback. */
HRESULT WINAPI ID3D11DeviceContextStub::SetPrivateDataInterface(::ID3D11DeviceContext& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    std::fputs("Method ID3D11DeviceContext::SetPrivateDataInterface not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d11::xe::Gen12
