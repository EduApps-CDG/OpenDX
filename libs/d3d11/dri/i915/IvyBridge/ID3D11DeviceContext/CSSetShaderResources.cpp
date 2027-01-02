// OpenDX DRI stub generator SHA-256: 87b5ab9c745f90981c1de748347e0cedbca1e79d3b21e8f9c50af33524d4dc20
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::CSSetShaderResources to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::CSSetShaderResources(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumViews, ID3D11ShaderResourceView *const * ppShaderResourceViews) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::CSSetShaderResources(receiver, StartSlot, NumViews, ppShaderResourceViews);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
