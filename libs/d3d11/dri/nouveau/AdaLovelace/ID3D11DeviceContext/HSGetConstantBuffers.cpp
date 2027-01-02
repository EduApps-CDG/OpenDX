// OpenDX DRI stub generator SHA-256: fc55e15b8eca2cc7613feb403d93139dd4adce45703242d57f1fc4ed64029498
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::HSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::HSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
