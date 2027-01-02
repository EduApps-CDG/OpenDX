// OpenDX DRI stub generator SHA-256: 1f5daf46f2955086da69f1035b843105f18519019819aa6f44d243b562e558a6
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::VSGetShaderResources and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::VSGetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView ** ppShaderResourceViews) { //@stub
    std::fputs("Method ID3D11DeviceContext::VSGetShaderResources not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
