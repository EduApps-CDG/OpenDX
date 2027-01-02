// OpenDX DRI stub generator SHA-256: 0396625353feeaef7c7563159a4d9f7706af81ff81c0fdd23d441293b0c15959
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IvyBridge {

/** Delegates ID3D11DeviceContext::ExecuteCommandList to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ExecuteCommandList(::ID3D11DeviceContext& receiver, ID3D11CommandList * pCommandList, bool RestoreContextState) { //@stub
    ::odx::dri::d3d11::i915::SandyBridge::ID3D11DeviceContextStub::ExecuteCommandList(receiver, pCommandList, RestoreContextState);
}

} // namespace odx::dri::d3d11::i915::IvyBridge
