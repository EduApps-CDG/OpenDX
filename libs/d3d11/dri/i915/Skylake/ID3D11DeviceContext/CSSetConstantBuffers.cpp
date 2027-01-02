// OpenDX DRI stub generator SHA-256: 0e617d44373acf796bc69f72df09cd566b305b6e3c76948cf84b2c7c36701629
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Skylake {

/** Delegates ID3D11DeviceContext::CSSetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::i915::Broadwell::ID3D11DeviceContextStub::CSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::i915::Skylake
