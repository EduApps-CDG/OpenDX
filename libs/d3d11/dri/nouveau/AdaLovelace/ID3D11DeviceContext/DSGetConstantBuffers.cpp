// OpenDX DRI stub generator SHA-256: e08cdfcbaff155cde8522e10cde0376b8b76e13231c7f228254939c2890cbbde
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::AdaLovelace {

/** Delegates ID3D11DeviceContext::DSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::DSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::nouveau::Ampere::ID3D11DeviceContextStub::DSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::nouveau::AdaLovelace
