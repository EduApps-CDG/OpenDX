// OpenDX DRI stub generator SHA-256: d420648682076c08cd23e0aa66e212ea91246eccd16100938847761c105a324d
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11DeviceContext::HSGetConstantBuffers to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::HSGetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer ** ppConstantBuffers) { //@stub
    ::odx::dri::d3d11::i915::IceLake::ID3D11DeviceContextStub::HSGetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::i915::Gen12
