// OpenDX DRI stub generator SHA-256: c1a6d46d03436c174030a834e13c1ba74abd0d732704cf728e95869efa9b833d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::VSGetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::VSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::VSGetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
