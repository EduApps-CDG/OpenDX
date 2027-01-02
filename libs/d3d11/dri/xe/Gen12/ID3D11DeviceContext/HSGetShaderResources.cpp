// OpenDX DRI stub generator SHA-256: 13ad517a78dc7ff9985866d755b1e27529e0cf76e58c55873aba912e5ca4c71e
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::HSGetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::HSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::HSGetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
