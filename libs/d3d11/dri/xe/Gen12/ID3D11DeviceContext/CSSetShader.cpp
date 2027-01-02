// OpenDX DRI stub generator SHA-256: 169ad0e330a9301cdd2fe66ca68cc37bb9705fc5b933ae45aee9cfc9e94ff790
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::CSSetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::CSSetShader(::ID3D11DeviceContext& receiver, ID3D11ComputeShader * pComputeShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::CSSetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
