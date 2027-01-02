// OpenDX DRI stub generator SHA-256: d6eec303d0e3154dd926f7fc9178a9683cae31ab99a457054b3573c24575ce22
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::HSSetShader and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::HSSetShader(::ID3D11DeviceContext& receiver, ID3D11HullShader * pHullShader, ID3D11ClassInstance *const * ppClassInstances, unsigned int NumClassInstances) { //@stub
    std::fputs("Method ID3D11DeviceContext::HSSetShader not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
