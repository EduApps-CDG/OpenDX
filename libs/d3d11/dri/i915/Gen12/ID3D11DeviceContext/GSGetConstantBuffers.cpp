// OpenDX DRI stub generator SHA-256: 21dc9bdb8848235fcf6b780144fe7b6c55a976ddb64cd8458a8ebefac53eb682
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::GSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::GSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::GSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::i915::Gen12
