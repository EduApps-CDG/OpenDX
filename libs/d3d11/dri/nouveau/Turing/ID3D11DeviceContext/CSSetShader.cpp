// OpenDX DRI stub generator SHA-256: 7c6994acb653b11b3bafe08cae30bbe96212fa0024e5f1059a5096a6fd45273b
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::CSSetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSSetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader * pComputeShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSSetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
