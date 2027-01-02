// OpenDX DRI stub generator SHA-256: 4bb307d312b08fd24bbdd5ae2e0c3df9cf39a571f4178faed8c45a9c44e2d815
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceContext::DSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceContextStub::DSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::i915::CannonLake
