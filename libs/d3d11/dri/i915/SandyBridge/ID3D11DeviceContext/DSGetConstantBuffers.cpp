// OpenDX DRI stub generator SHA-256: 6c594ebc4ff658a941cc779bd2747b466731bb3c4032342869b05547d5df1b07
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::i915::SandyBridge {

/** Reports an unimplemented ID3D11DeviceContext::DSGetConstantBuffers and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::DSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    std::fputs("Method ID3D11DeviceContext::DSGetConstantBuffers not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
